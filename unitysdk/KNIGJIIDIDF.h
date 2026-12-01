#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class KNIGJIIDIDF_CGKABFAFKHB;
class OOFBMOGDKEG;
namespace MoleMole { class UIGeneralUserAgreementDialogV2PopWindowController; }

#define KNIGJIIDIDF_AGCJPMDHMBK_OFFSET UNITYSDK_OFFSET(0x1586C990)
#define KNIGJIIDIDF_CMKKEKOLKHK_OFFSET UNITYSDK_OFFSET(0x1586D4F0)
#define KNIGJIIDIDF_FEKIKMFEOCH_OFFSET UNITYSDK_OFFSET(0x1586D070)
#define KNIGJIIDIDF_HEHBLAHMEMH_OFFSET UNITYSDK_OFFSET(0x1586CF70)
#define KNIGJIIDIDF_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x1586D300)
#define KNIGJIIDIDF_JBBKNNNAPFE_OFFSET UNITYSDK_OFFSET(0x1586C720)
#define KNIGJIIDIDF_JGPKDMOBBKP_OFFSET UNITYSDK_OFFSET(0x1586C5F0)
#define KNIGJIIDIDF_JNBFNMGJLDG_OFFSET UNITYSDK_OFFSET(0x1586CE70)
#define KNIGJIIDIDF_KLJOMNKBOGB_OFFSET UNITYSDK_OFFSET(0x1586CC10)
#define KNIGJIIDIDF_LDNHBKFJCMJ_OFFSET UNITYSDK_OFFSET(0x1586D2E0)
#define KNIGJIIDIDF_MKNCFPFONOG_OFFSET UNITYSDK_OFFSET(0x1586CEF0)
#define KNIGJIIDIDF_NPNOHOFKMDH_OFFSET UNITYSDK_OFFSET(0x1586D470)
#define KNIGJIIDIDF_OEHMBNLENHM_OFFSET UNITYSDK_OFFSET(0x1586CFF0)
#define KNIGJIIDIDF_OJHHJHNLOKN_OFFSET UNITYSDK_OFFSET(0x1586D430)
#define KNIGJIIDIDF_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1586CB20)
#define KNIGJIIDIDF_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1586BD50)
#define KNIGJIIDIDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1586CB80)

inline static constexpr unsigned int KNIGJIIDIDF_TypeDefinitionIndex = 78285;

class KNIGJIIDIDF : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::KNIGJIIDIDF** StaticGet_HHFPBLEODDO()
	{
		return (::KNIGJIIDIDF**)Il2CppClass::FromTypeDefinitionIndex(KNIGJIIDIDF_TypeDefinitionIndex)->GetStaticField(0x50A60);
	}
	::KNIGJIIDIDF_CGKABFAFKHB* EMDGEGHBBFM; // 0x18
	::MoleMole::UIGeneralUserAgreementDialogV2PopWindowController* GBGHOJJHGOA; // 0x20
	::KNIGJIIDIDF_CGKABFAFKHB* IMKMFEIHMAD; // 0x28
	::OOFBMOGDKEG* HFALPMJJGIG; // 0x30
	::KNIGJIIDIDF_CGKABFAFKHB* HCKHABKLOIH; // 0x38
	::System::Boolean ILCJKFLMKHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_ONCLOSE_OFFSET))(this);
	}

	::System::Void KLJOMNKBOGB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_KLJOMNKBOGB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MKNCFPFONOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_MKNCFPFONOG_OFFSET))(this);
	}

	::System::Void HEHBLAHMEMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_HEHBLAHMEMH_OFFSET))(this);
	}

	::System::Void AGCJPMDHMBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_AGCJPMDHMBK_OFFSET))(this);
	}

	::System::Void JBBKNNNAPFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_JBBKNNNAPFE_OFFSET))(this);
	}

	::System::Void OEHMBNLENHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_OEHMBNLENHM_OFFSET))(this);
	}

	::System::Void JNBFNMGJLDG(::System::Boolean PEAMMBJHFOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_JNBFNMGJLDG_OFFSET))(this, PEAMMBJHFOP);
	}

	::System::Void FEKIKMFEOCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_FEKIKMFEOCH_OFFSET))(this);
	}

	::System::Void JGPKDMOBBKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_JGPKDMOBBKP_OFFSET))(this);
	}

	::System::Void LDNHBKFJCMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_LDNHBKFJCMJ_OFFSET))(this);
	}

	static ::KNIGJIIDIDF* IPOGONNLEIC()
	{
		return ((::KNIGJIIDIDF*(*)())((::PBYTE)hIl2Cpp + KNIGJIIDIDF_IPOGONNLEIC_OFFSET))();
	}

	::System::Boolean OJHHJHNLOKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_OJHHJHNLOKN_OFFSET))(this);
	}

	::System::Void NPNOHOFKMDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_NPNOHOFKMDH_OFFSET))(this);
	}

	::System::Void CMKKEKOLKHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIGJIIDIDF_CMKKEKOLKHK_OFFSET))(this);
	}
};
