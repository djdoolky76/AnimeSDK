#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LFOIFBOJLNM_DEGNHNPMCMP_FEBBDGAGNBJ_OFFSET UNITYSDK_OFFSET(0x135E5290)
#define LFOIFBOJLNM_DEGNHNPMCMP__CTOR_OFFSET UNITYSDK_OFFSET(0x135E5280)

inline static constexpr unsigned int LFOIFBOJLNM_DEGNHNPMCMP_TypeDefinitionIndex = 65120;

class LFOIFBOJLNM_DEGNHNPMCMP : public ::System::Object
{
public:
	::System::Int32 KIMFOIBPHCB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOIFBOJLNM_DEGNHNPMCMP__CTOR_OFFSET))(this);
	}

	::System::String* FEBBDGAGNBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOIFBOJLNM_DEGNHNPMCMP_FEBBDGAGNBJ_OFFSET))(this);
	}
};
