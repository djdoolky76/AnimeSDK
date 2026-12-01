#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GILKHMIKFME___C_AFPHIEJOJBH_OFFSET UNITYSDK_OFFSET(0x197DE890)
#define GILKHMIKFME___C_DBJJFJMBGEM_OFFSET UNITYSDK_OFFSET(0x197DE870)
#define GILKHMIKFME___C_FCMAJAPEFFB_OFFSET UNITYSDK_OFFSET(0x197DE880)
#define GILKHMIKFME___C_NKMMMEOCJNH_OFFSET UNITYSDK_OFFSET(0x197DE8A0)
#define GILKHMIKFME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x197DE820)
#define GILKHMIKFME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x197DE860)

inline static constexpr unsigned int GILKHMIKFME___c_TypeDefinitionIndex = 48031;

class GILKHMIKFME___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME___c_TypeDefinitionIndex)->GetStaticField(0x54DE0);
	}
	static ::System::Action** StaticGet___9__14_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME___c_TypeDefinitionIndex)->GetStaticField(0x54DE8);
	}
	static ::System::Action** StaticGet___9__20_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME___c_TypeDefinitionIndex)->GetStaticField(0x54DF0);
	}
	static ::System::Action** StaticGet___9__22_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME___c_TypeDefinitionIndex)->GetStaticField(0x54DF8);
	}
	static ::System::Action** StaticGet___9__21_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME___c_TypeDefinitionIndex)->GetStaticField(0x54E00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GILKHMIKFME___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME___C__CTOR_OFFSET))(this);
	}

	::System::Void DBJJFJMBGEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME___C_DBJJFJMBGEM_OFFSET))(this);
	}

	::System::Void FCMAJAPEFFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME___C_FCMAJAPEFFB_OFFSET))(this);
	}

	::System::Void AFPHIEJOJBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME___C_AFPHIEJOJBH_OFFSET))(this);
	}

	::System::Void NKMMMEOCJNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME___C_NKMMMEOCJNH_OFFSET))(this);
	}
};
