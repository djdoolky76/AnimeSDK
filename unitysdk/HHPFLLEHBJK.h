#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class KLJOAGEHPBA;
namespace MoleMole { class UIGeneralPluginUIDialogPopWindowController; }

#define HHPFLLEHBJK_BJLEBEAOLLN_OFFSET UNITYSDK_OFFSET(0x19CD4000)
#define HHPFLLEHBJK_DGABKNHFEJK_OFFSET UNITYSDK_OFFSET(0x19CD3DD0)
#define HHPFLLEHBJK_IPMCIHAAIOI_OFFSET UNITYSDK_OFFSET(0x19CD3E50)
#define HHPFLLEHBJK_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x19CD3ED0)
#define HHPFLLEHBJK_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x19CD3700)
#define HHPFLLEHBJK_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x19CD3640)
#define HHPFLLEHBJK_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19CD36B0)
#define HHPFLLEHBJK__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD3D40)

inline static constexpr unsigned int HHPFLLEHBJK_TypeDefinitionIndex = 58578;

class HHPFLLEHBJK : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::HHPFLLEHBJK** StaticGet_HHFPBLEODDO()
	{
		return (::HHPFLLEHBJK**)Il2CppClass::FromTypeDefinitionIndex(HHPFLLEHBJK_TypeDefinitionIndex)->GetStaticField(0x4DB50);
	}
	::KLJOAGEHPBA* JPODPJDKNFJ; // 0x18
	::MoleMole::UIGeneralPluginUIDialogPopWindowController* EDACGNOMFOD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFLLEHBJK__CTOR_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFLLEHBJK_ONCLOSE_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFLLEHBJK_ONSHOW_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFLLEHBJK_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void DGABKNHFEJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFLLEHBJK_DGABKNHFEJK_OFFSET))(this);
	}

	::System::Void IPMCIHAAIOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFLLEHBJK_IPMCIHAAIOI_OFFSET))(this);
	}

	static ::HHPFLLEHBJK* IPOGONNLEIC()
	{
		return ((::HHPFLLEHBJK*(*)())((::PBYTE)hIl2Cpp + HHPFLLEHBJK_IPOGONNLEIC_OFFSET))();
	}

	::System::Void BJLEBEAOLLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFLLEHBJK_BJLEBEAOLLN_OFFSET))(this);
	}
};
