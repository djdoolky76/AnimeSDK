#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class DEHFOOOGPJD;
namespace MoleMole { class UILoginMessageBoxPopWindowController; }

#define BANGEJPBCLB_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x1995BBF0)
#define BANGEJPBCLB_MKNCFPFONOG_OFFSET UNITYSDK_OFFSET(0x1995BD20)
#define BANGEJPBCLB_OEHMBNLENHM_OFFSET UNITYSDK_OFFSET(0x1995BDA0)
#define BANGEJPBCLB_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1995BB00)
#define BANGEJPBCLB_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1995B710)
#define BANGEJPBCLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1995BB60)

inline static constexpr unsigned int BANGEJPBCLB_TypeDefinitionIndex = 46551;

class BANGEJPBCLB : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::BANGEJPBCLB** StaticGet_HHFPBLEODDO()
	{
		return (::BANGEJPBCLB**)Il2CppClass::FromTypeDefinitionIndex(BANGEJPBCLB_TypeDefinitionIndex)->GetStaticField(0x555E0);
	}
	::DEHFOOOGPJD* JPODPJDKNFJ; // 0x18
	::MoleMole::UILoginMessageBoxPopWindowController* HGPEFJJCKLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGEJPBCLB__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGEJPBCLB_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGEJPBCLB_ONCLOSE_OFFSET))(this);
	}

	static ::BANGEJPBCLB* IPOGONNLEIC()
	{
		return ((::BANGEJPBCLB*(*)())((::PBYTE)hIl2Cpp + BANGEJPBCLB_IPOGONNLEIC_OFFSET))();
	}

	::System::Void MKNCFPFONOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGEJPBCLB_MKNCFPFONOG_OFFSET))(this);
	}

	::System::Void OEHMBNLENHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGEJPBCLB_OEHMBNLENHM_OFFSET))(this);
	}
};
