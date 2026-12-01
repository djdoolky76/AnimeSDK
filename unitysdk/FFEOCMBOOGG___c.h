#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FFEOCMBOOGG___C_AFLIGFJGOIP_OFFSET UNITYSDK_OFFSET(0x19869290)
#define FFEOCMBOOGG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19869240)
#define FFEOCMBOOGG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19869280)

inline static constexpr unsigned int FFEOCMBOOGG___c_TypeDefinitionIndex = 46444;

class FFEOCMBOOGG___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__0_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FFEOCMBOOGG___c_TypeDefinitionIndex)->GetStaticField(0x4F1A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FFEOCMBOOGG___c_TypeDefinitionIndex)->GetStaticField(0x4F1A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFEOCMBOOGG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEOCMBOOGG___C__CTOR_OFFSET))(this);
	}

	::System::Void AFLIGFJGOIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEOCMBOOGG___C_AFLIGFJGOIP_OFFSET))(this);
	}
};
