#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class CDGKPPPFFFA_EAMBAEAFNKL;
class OFIKNGFFHBL;

#define CDGKPPPFFFA_ELAGAHLFPMK_FKBLGNIBKDK_OFFSET UNITYSDK_OFFSET(0x1D69E0D0)
#define CDGKPPPFFFA_ELAGAHLFPMK_KEHCMPANCPB_OFFSET UNITYSDK_OFFSET(0x1D69E1D0)
#define CDGKPPPFFFA_ELAGAHLFPMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69E0C0)

inline static constexpr unsigned int CDGKPPPFFFA_ELAGAHLFPMK_TypeDefinitionIndex = 49001;

class CDGKPPPFFFA_ELAGAHLFPMK : public ::System::Object
{
public:
	::OFIKNGFFHBL* KJBNIOHNMBI; // 0x10
	::CDGKPPPFFFA_EAMBAEAFNKL* JOKIHLJDNPP; // 0x18
	::System::Int32 LODGKPNOLLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_ELAGAHLFPMK__CTOR_OFFSET))(this);
	}

	::System::Single FKBLGNIBKDK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_ELAGAHLFPMK_FKBLGNIBKDK_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> KEHCMPANCPB(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_ELAGAHLFPMK_KEHCMPANCPB_OFFSET))(this, LIAKPCCGNHN);
	}
};
