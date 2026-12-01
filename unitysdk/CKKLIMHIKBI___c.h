#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define CKKLIMHIKBI___C_AIPLDAEFNGD_OFFSET UNITYSDK_OFFSET(0x1961C460)
#define CKKLIMHIKBI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1961C410)
#define CKKLIMHIKBI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1961C450)

inline static constexpr unsigned int CKKLIMHIKBI___c_TypeDefinitionIndex = 63844;

class CKKLIMHIKBI___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__20_3()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(CKKLIMHIKBI___c_TypeDefinitionIndex)->GetStaticField(0x4D680);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CKKLIMHIKBI___c_TypeDefinitionIndex)->GetStaticField(0x4D688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKKLIMHIKBI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKLIMHIKBI___C__CTOR_OFFSET))(this);
	}

	::System::Void AIPLDAEFNGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKLIMHIKBI___C_AIPLDAEFNGD_OFFSET))(this);
	}
};
