#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define IMAIACHCKCN___C_MBDFEKGOLCJ_OFFSET UNITYSDK_OFFSET(0x1CB428A0)
#define IMAIACHCKCN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB42850)
#define IMAIACHCKCN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB42890)

inline static constexpr unsigned int IMAIACHCKCN___c_TypeDefinitionIndex = 56935;

class IMAIACHCKCN___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::DateTime>** StaticGet___9__10_0()
	{
		return (::System::Comparison_1<::System::DateTime>**)Il2CppClass::FromTypeDefinitionIndex(IMAIACHCKCN___c_TypeDefinitionIndex)->GetStaticField(0x4B160);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IMAIACHCKCN___c_TypeDefinitionIndex)->GetStaticField(0x4B168);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMAIACHCKCN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAIACHCKCN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MBDFEKGOLCJ(::System::DateTime PCFDCCAFEGO, ::System::DateTime MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::DateTime, ::System::DateTime))((::PBYTE)hIl2Cpp + IMAIACHCKCN___C_MBDFEKGOLCJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
