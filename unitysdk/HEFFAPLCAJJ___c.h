#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define HEFFAPLCAJJ___C_CDDPNKNDJFF_OFFSET UNITYSDK_OFFSET(0x15C95B40)
#define HEFFAPLCAJJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C95AF0)
#define HEFFAPLCAJJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15C95B30)

inline static constexpr unsigned int HEFFAPLCAJJ___c_TypeDefinitionIndex = 60713;

class HEFFAPLCAJJ___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Boolean>** StaticGet___9__26_0()
	{
		return (::System::Comparison_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HEFFAPLCAJJ___c_TypeDefinitionIndex)->GetStaticField(0x43E30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEFFAPLCAJJ___c_TypeDefinitionIndex)->GetStaticField(0x43E38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEFFAPLCAJJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFFAPLCAJJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CDDPNKNDJFF(::System::Boolean PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HEFFAPLCAJJ___C_CDDPNKNDJFF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
