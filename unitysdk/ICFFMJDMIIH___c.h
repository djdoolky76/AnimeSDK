#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define ICFFMJDMIIH___C_JLLDPILHBMG_OFFSET UNITYSDK_OFFSET(0x11B9E290)
#define ICFFMJDMIIH___C_ONCCFLMBJJF_OFFSET UNITYSDK_OFFSET(0x11B9E2B0)
#define ICFFMJDMIIH___C_PLPEBCLKBGA_OFFSET UNITYSDK_OFFSET(0x11B9E2A0)
#define ICFFMJDMIIH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B9E240)
#define ICFFMJDMIIH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9E280)

inline static constexpr unsigned int ICFFMJDMIIH___c_TypeDefinitionIndex = 93545;

class ICFFMJDMIIH___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__7_16()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ICFFMJDMIIH___c_TypeDefinitionIndex)->GetStaticField(0x34070);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_6()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ICFFMJDMIIH___c_TypeDefinitionIndex)->GetStaticField(0x34078);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICFFMJDMIIH___c_TypeDefinitionIndex)->GetStaticField(0x34080);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ICFFMJDMIIH___c_TypeDefinitionIndex)->GetStaticField(0x34088);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICFFMJDMIIH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFFMJDMIIH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JLLDPILHBMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFFMJDMIIH___C_JLLDPILHBMG_OFFSET))(this);
	}

	::System::Void PLPEBCLKBGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFFMJDMIIH___C_PLPEBCLKBGA_OFFSET))(this);
	}

	::System::Boolean ONCCFLMBJJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFFMJDMIIH___C_ONCCFLMBJJF_OFFSET))(this);
	}
};
