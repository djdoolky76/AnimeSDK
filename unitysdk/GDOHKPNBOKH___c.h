#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define GDOHKPNBOKH___C_CIONFJPKFMO_OFFSET UNITYSDK_OFFSET(0x16C1BC30)
#define GDOHKPNBOKH___C_GHMEKNKFOMH_OFFSET UNITYSDK_OFFSET(0x16C1BC40)
#define GDOHKPNBOKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16C1BBE0)
#define GDOHKPNBOKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16C1BC20)

inline static constexpr unsigned int GDOHKPNBOKH___c_TypeDefinitionIndex = 17927;

class GDOHKPNBOKH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__24_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GDOHKPNBOKH___c_TypeDefinitionIndex)->GetStaticField(0x7A90);
	}
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__24_1()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GDOHKPNBOKH___c_TypeDefinitionIndex)->GetStaticField(0x7A98);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GDOHKPNBOKH___c_TypeDefinitionIndex)->GetStaticField(0x7AA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDOHKPNBOKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOHKPNBOKH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CIONFJPKFMO(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDOHKPNBOKH___C_CIONFJPKFMO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 GHMEKNKFOMH(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDOHKPNBOKH___C_GHMEKNKFOMH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
