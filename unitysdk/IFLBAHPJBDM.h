#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APGIDIHCPCN.h"
#include "unitysdk/System/Object.h"

#define IFLBAHPJBDM__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEF050)

inline static constexpr unsigned int IFLBAHPJBDM_TypeDefinitionIndex = 70075;

class IFLBAHPJBDM : public ::System::Object
{
public:
	::APGIDIHCPCN FCLOFFBFKNM; // 0x10
	::System::Int32 BANNDHOFDJG; // 0x14
	::System::Int32 DELJMPBEPEI; // 0x18
	::System::Int32 GBOMDMKPMHD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLBAHPJBDM__CTOR_OFFSET))(this);
	}
};
