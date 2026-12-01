#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMKEDIBKBFN.h"

class HDLJMOFKMOH;
class IADAIJFLNGB;
class KNFEFKHOFGE;
namespace MoleMole { class UISummerMissionTipsWidgetController; }
namespace System { template <typename T> class Action_1; }

#define NDGCKEDJJFI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x14E9A440)
#define NDGCKEDJJFI_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x14E9A9A0)
#define NDGCKEDJJFI_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x14E9A7F0)
#define NDGCKEDJJFI_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x14E9A2B0)
#define NDGCKEDJJFI_MPJPBNONCPG_OFFSET UNITYSDK_OFFSET(0x14E9AA20)
#define NDGCKEDJJFI_OFNGAKEHHEG_OFFSET UNITYSDK_OFFSET(0x14E9AB00)
#define NDGCKEDJJFI_PCALBHHPNBM_OFFSET UNITYSDK_OFFSET(0x14E9AAA0)
#define NDGCKEDJJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9A090)

inline static constexpr unsigned int NDGCKEDJJFI_TypeDefinitionIndex = 97035;

class NDGCKEDJJFI : public ::FMKEDIBKBFN
{
public:
	// static const ::System::String* MIGEJFFOLIJ; // 0x0
	::IADAIJFLNGB* HFHDJBBMPMH; // 0x10
	::KNFEFKHOFGE* JFICJGALLOO; // 0x18
	::System::Action_1<::System::Boolean>* LPBFGCKKDMG; // 0x20
	::MoleMole::UISummerMissionTipsWidgetController* HGPEFJJCKLI; // 0x28
	::HDLJMOFKMOH* MBJCNHDNOCO; // 0x30
	::System::Boolean BJEBONLKLGL; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 BIMHFFJEMLA; // 0x3C
	::System::Single BALKHADEBAO; // 0x40
	::System::Int32 NPIGGDMCOHL; // 0x44

	::System::Void _ctor(::MoleMole::UISummerMissionTipsWidgetController* KALKEPJLGIN, ::System::Int32 EMNAGFEKHOG, ::System::Single LAOABNEELKN, ::System::Int32 PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UISummerMissionTipsWidgetController*, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NDGCKEDJJFI__CTOR_OFFSET))(this, KALKEPJLGIN, EMNAGFEKHOG, LAOABNEELKN, PAOONDCFJDG);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGCKEDJJFI_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NDGCKEDJJFI_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGCKEDJJFI_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGCKEDJJFI_BIMJINBACKC_OFFSET))(this);
	}

	::System::Void MPJPBNONCPG(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NDGCKEDJJFI_MPJPBNONCPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PCALBHHPNBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGCKEDJJFI_PCALBHHPNBM_OFFSET))(this);
	}

	::System::Void OFNGAKEHHEG(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NDGCKEDJJFI_OFNGAKEHHEG_OFFSET))(this, HNKPIJBBEMN);
	}
};
