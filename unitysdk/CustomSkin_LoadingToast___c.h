#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CUSTOMSKIN_LOADINGTOAST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BF1440)
#define CUSTOMSKIN_LOADINGTOAST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17BF1480)
#define CUSTOMSKIN_LOADINGTOAST___C__ONSHOW_B__4_0_OFFSET UNITYSDK_OFFSET(0x17BF1490)

inline static constexpr unsigned int CustomSkin_LoadingToast___c_TypeDefinitionIndex = 64804;

class CustomSkin_LoadingToast___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CustomSkin_LoadingToast___c_TypeDefinitionIndex)->GetStaticField(0x39C50);
	}
	static ::System::Action** StaticGet___9__4_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CustomSkin_LoadingToast___c_TypeDefinitionIndex)->GetStaticField(0x39C58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CUSTOMSKIN_LOADINGTOAST___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSKIN_LOADINGTOAST___C__CTOR_OFFSET))(this);
	}

	::System::Void _OnShow_b__4_0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSKIN_LOADINGTOAST___C__ONSHOW_B__4_0_OFFSET))(this);
	}
};
