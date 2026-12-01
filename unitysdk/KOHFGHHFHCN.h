#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/SECTR/SECTR_LayerSizeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::SECTR { class SECTR_SceneSplitterConfig; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define KOHFGHHFHCN_AMMCNJHNBCD_OFFSET UNITYSDK_OFFSET(0x13F16C10)
#define KOHFGHHFHCN_DFOODNJCEOI_OFFSET UNITYSDK_OFFSET(0x13F16260)
#define KOHFGHHFHCN_DLLCGBEOCGD_OFFSET UNITYSDK_OFFSET(0x13F15E50)
#define KOHFGHHFHCN_EIGMCPPMEBD_OFFSET UNITYSDK_OFFSET(0x13F16C60)
#define KOHFGHHFHCN_EKFJBEHGILN_OFFSET UNITYSDK_OFFSET(0x13F15DF0)
#define KOHFGHHFHCN_FMOFICNMMFO_OFFSET UNITYSDK_OFFSET(0x13F17670)
#define KOHFGHHFHCN_JICHLJCANLH_OFFSET UNITYSDK_OFFSET(0x13F16080)
#define KOHFGHHFHCN_LDEHPADMELG_OFFSET UNITYSDK_OFFSET(0x13F17630)
#define KOHFGHHFHCN_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x13F16700)
#define KOHFGHHFHCN_ODKBCKEOBNH_OFFSET UNITYSDK_OFFSET(0x13F16BB0)
#define KOHFGHHFHCN_PFEOEDECAHK_OFFSET UNITYSDK_OFFSET(0x13F15D60)
#define KOHFGHHFHCN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F15D40)

inline static constexpr unsigned int KOHFGHHFHCN_TypeDefinitionIndex = 96840;

class KOHFGHHFHCN : public ::System::Object
{
public:
	static ::System::String** StaticGet_EGAAKODKEHG()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KOHFGHHFHCN_TypeDefinitionIndex)->GetStaticField(0x53310);
	}
	static ::Foundation::AssetRequestHandle* StaticGet_PKGODCEHJGA()
	{
		return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(KOHFGHHFHCN_TypeDefinitionIndex)->GetStaticField(0x53318);
	}
	static ::MoleMole::SECTR::SECTR_SceneSplitterConfig** StaticGet_GDHABELHOHL()
	{
		return (::MoleMole::SECTR::SECTR_SceneSplitterConfig**)Il2CppClass::FromTypeDefinitionIndex(KOHFGHHFHCN_TypeDefinitionIndex)->GetStaticField(0x53338);
	}
	static ::MoleMole::SECTR::SECTR_SceneSplitterConfig** StaticGet_KPBOEDLEGDN()
	{
		return (::MoleMole::SECTR::SECTR_SceneSplitterConfig**)Il2CppClass::FromTypeDefinitionIndex(KOHFGHHFHCN_TypeDefinitionIndex)->GetStaticField(0x53340);
	}
	// static const ::System::String* GFFNKJLCOEL; // 0x0
	// static const ::System::String* AOMNCKOBJCI; // 0x0
	// static const ::System::String* LGGNKBCENDF; // 0x0
	// static const ::System::String* PCHHBNGAOHK; // 0x0
	// static const ::System::String* KADNHDJAJOJ; // 0x0
	// static const ::System::String* KDJNCGCKGCL; // 0x0
	// static const ::System::String* LAJAGFHDPHD; // 0x0
	// static const ::System::String* OEPDPNDCLEP; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOHFGHHFHCN__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Vector3 PFEOEDECAHK(::System::Single FPKAHLPGPBG, ::System::Single JMOGHKHDPCP)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KOHFGHHFHCN_PFEOEDECAHK_OFFSET))(FPKAHLPGPBG, JMOGHKHDPCP);
	}

	static ::System::String* EKFJBEHGILN()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + KOHFGHHFHCN_EKFJBEHGILN_OFFSET))();
	}

	static ::MoleMole::SECTR::SECTR_SceneSplitterConfig* DLLCGBEOCGD()
	{
		return ((::MoleMole::SECTR::SECTR_SceneSplitterConfig*(*)())((::PBYTE)hIl2Cpp + KOHFGHHFHCN_DLLCGBEOCGD_OFFSET))();
	}

	static ::MoleMole::SECTR::SECTR_SceneSplitterConfig* JICHLJCANLH()
	{
		return ((::MoleMole::SECTR::SECTR_SceneSplitterConfig*(*)())((::PBYTE)hIl2Cpp + KOHFGHHFHCN_JICHLJCANLH_OFFSET))();
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOHFGHHFHCN_NKIBCEOBBIC_OFFSET))();
	}

	static ::System::Void DFOODNJCEOI(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + KOHFGHHFHCN_DFOODNJCEOI_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::String* ODKBCKEOBNH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + KOHFGHHFHCN_ODKBCKEOBNH_OFFSET))();
	}

	static ::System::Int32 AMMCNJHNBCD(::MoleMole::SECTR::SECTR_LayerSizeType EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::MoleMole::SECTR::SECTR_LayerSizeType))((::PBYTE)hIl2Cpp + KOHFGHHFHCN_AMMCNJHNBCD_OFFSET))(EDLHIBBHHIK);
	}

	static ::UnityEngine::Bounds EIGMCPPMEBD(::UnityEngine::GameObject* DECIFIHHNFK, ::System::Boolean IHMKAMOGLOI)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + KOHFGHHFHCN_EIGMCPPMEBD_OFFSET))(DECIFIHHNFK, IHMKAMOGLOI);
	}

	static ::System::String* LDEHPADMELG(::System::String* LJLCOECJEFL)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + KOHFGHHFHCN_LDEHPADMELG_OFFSET))(LJLCOECJEFL);
	}

	static ::System::String* FMOFICNMMFO()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + KOHFGHHFHCN_FMOFICNMMFO_OFFSET))();
	}
};
