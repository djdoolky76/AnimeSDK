#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"

class NOBHANPHPGM;

#define LONHGLLOCAN_AFLKBCGGCBI_OFFSET UNITYSDK_OFFSET(0x1D5905C0)
#define LONHGLLOCAN_BCJGFNHFFHB_OFFSET UNITYSDK_OFFSET(0x1D58F570)
#define LONHGLLOCAN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1D590060)
#define LONHGLLOCAN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1D58FF30)
#define LONHGLLOCAN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1D5900F0)
#define LONHGLLOCAN_IOKIHEEGLDP_OFFSET UNITYSDK_OFFSET(0x1D590340)
#define LONHGLLOCAN_JLNFFKOAAMK_OFFSET UNITYSDK_OFFSET(0x1D58F820)
#define LONHGLLOCAN_KEHMFLDADGA_OFFSET UNITYSDK_OFFSET(0x1D58FC50)
#define LONHGLLOCAN_LAKBKMPNALB_OFFSET UNITYSDK_OFFSET(0x1D590480)
#define LONHGLLOCAN_LLDEACEOACB_OFFSET UNITYSDK_OFFSET(0x1D590010)
#define LONHGLLOCAN_MECPCNBNNOO_OFFSET UNITYSDK_OFFSET(0x1D590170)
#define LONHGLLOCAN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1D58FE80)
#define LONHGLLOCAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D58FF80)
#define LONHGLLOCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D590000)

inline static constexpr unsigned int LONHGLLOCAN_TypeDefinitionIndex = 66181;

class LONHGLLOCAN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB5; // 0x0
	::Foundation::Unreal::FGameplayTagContainer GHECCGKODON; // 0x48
	::System::Boolean KEMAAEAEJPP; // 0xB8
	::System::Boolean KCKFJLCNGNK; // 0xB9
	::System::Boolean MANAIMOPEDB; // 0xBA

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LONHGLLOCAN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONHGLLOCAN__CTOR_OFFSET))(this);
	}

	::System::Boolean BCJGFNHFFHB(::NOBHANPHPGM*& KONECGGDAJA)
	{
		return ((::System::Boolean(*)(::PVOID, ::NOBHANPHPGM*&))((::PBYTE)hIl2Cpp + LONHGLLOCAN_BCJGFNHFFHB_OFFSET))(this, KONECGGDAJA);
	}

	::System::Boolean JLNFFKOAAMK(::NOBHANPHPGM* KONECGGDAJA)
	{
		return ((::System::Boolean(*)(::PVOID, ::NOBHANPHPGM*))((::PBYTE)hIl2Cpp + LONHGLLOCAN_JLNFFKOAAMK_OFFSET))(this, KONECGGDAJA);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONHGLLOCAN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LONHGLLOCAN_GETCLASSID_OFFSET))(this);
	}

	::System::Boolean KEHMFLDADGA(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF, ::System::Boolean LCDMIMBBGAL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + LONHGLLOCAN_KEHMFLDADGA_OFFSET))(this, GDNBCIDDGGF, LCDMIMBBGAL);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LONHGLLOCAN_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LONHGLLOCAN* GNKOMIEMKDG()
	{
		return ((::LONHGLLOCAN*(*)())((::PBYTE)hIl2Cpp + LONHGLLOCAN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean MECPCNBNNOO(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF, ::System::Boolean LCDMIMBBGAL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + LONHGLLOCAN_MECPCNBNNOO_OFFSET))(this, GDNBCIDDGGF, LCDMIMBBGAL);
	}

	::System::Void IOKIHEEGLDP(::Foundation::Unreal::FGameplayTagContainer JMELCDPJKBB, ::System::Boolean LCDMIMBBGAL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer, ::System::Boolean))((::PBYTE)hIl2Cpp + LONHGLLOCAN_IOKIHEEGLDP_OFFSET))(this, JMELCDPJKBB, LCDMIMBBGAL);
	}

	::System::Void LAKBKMPNALB(::Foundation::Unreal::FGameplayTagContainer JMELCDPJKBB, ::System::Boolean LCDMIMBBGAL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer, ::System::Boolean))((::PBYTE)hIl2Cpp + LONHGLLOCAN_LAKBKMPNALB_OFFSET))(this, JMELCDPJKBB, LCDMIMBBGAL);
	}

	::System::Void AFLKBCGGCBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONHGLLOCAN_AFLKBCGGCBI_OFFSET))(this);
	}

	::System::Void LLDEACEOACB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONHGLLOCAN_LLDEACEOACB_OFFSET))(this);
	}
};
