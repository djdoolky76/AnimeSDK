#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define KPHLKIPAGFN_DOEDLFLKIKJ_OFFSET UNITYSDK_OFFSET(0x1A704E90)
#define KPHLKIPAGFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A704EE0)

inline static constexpr unsigned int KPHLKIPAGFN_TypeDefinitionIndex = 69218;

class KPHLKIPAGFN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHLKIPAGFN__CTOR_OFFSET))(this);
	}

	::System::Int32 DOEDLFLKIKJ(::System::Collections::Generic::IList_1<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KPHLKIPAGFN_DOEDLFLKIKJ_OFFSET))(this, OCALLEOPBIO);
	}
};
