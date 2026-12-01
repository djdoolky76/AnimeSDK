#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ALKLBIJEGNM_CHMLHLGNKLN_OFFSET UNITYSDK_OFFSET(0x14C49DA0)
#define ALKLBIJEGNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C49D90)

inline static constexpr unsigned int ALKLBIJEGNM_TypeDefinitionIndex = 78300;

class ALKLBIJEGNM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKLBIJEGNM__CTOR_OFFSET))(this);
	}

	static ::System::String* CHMLHLGNKLN(::System::Int32 GKPPNDMECFM)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + ALKLBIJEGNM_CHMLHLGNKLN_OFFSET))(GKPPNDMECFM);
	}
};
