#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GDNBLHDFIOK___C_AFLIGFJGOIP_OFFSET UNITYSDK_OFFSET(0x151D7D30)
#define GDNBLHDFIOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151D7CE0)
#define GDNBLHDFIOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151D7D20)

inline static constexpr unsigned int GDNBLHDFIOK___c_TypeDefinitionIndex = 90548;

class GDNBLHDFIOK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GDNBLHDFIOK___c_TypeDefinitionIndex)->GetStaticField(0x338B0);
	}
	static ::System::Action** StaticGet___9__0_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GDNBLHDFIOK___c_TypeDefinitionIndex)->GetStaticField(0x338B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDNBLHDFIOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNBLHDFIOK___C__CTOR_OFFSET))(this);
	}

	::System::Void AFLIGFJGOIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNBLHDFIOK___C_AFLIGFJGOIP_OFFSET))(this);
	}
};
