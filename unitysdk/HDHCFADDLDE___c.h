#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/System/Object.h"

#define HDHCFADDLDE___C_LKCKAFOFGLD_OFFSET UNITYSDK_OFFSET(0x1B50D130)
#define HDHCFADDLDE___C_OGHAIKJJLFP_OFFSET UNITYSDK_OFFSET(0x1B50D120)
#define HDHCFADDLDE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B50D0D0)
#define HDHCFADDLDE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B50D110)

inline static constexpr unsigned int HDHCFADDLDE___c_TypeDefinitionIndex = 25367;

class HDHCFADDLDE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDHCFADDLDE___c_TypeDefinitionIndex)->GetStaticField(0xF8D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDHCFADDLDE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHCFADDLDE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OGHAIKJJLFP(::LOBEPGDFLLE CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + HDHCFADDLDE___C_OGHAIKJJLFP_OFFSET))(this, CLNKAKKJGIA);
	}

	::LOBEPGDFLLE LKCKAFOFGLD(::System::Int32 CLNKAKKJGIA)
	{
		return ((::LOBEPGDFLLE(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDHCFADDLDE___C_LKCKAFOFGLD_OFFSET))(this, CLNKAKKJGIA);
	}
};
