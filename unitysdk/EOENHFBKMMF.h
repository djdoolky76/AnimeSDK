#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/CameraDitherLayerData.h"
#include "unitysdk/MoleMole/Config/CharacterFadeDitheringDataV2.h"
#include "unitysdk/MoleMole/Config/LocalAvatarElevationRatioDitheringData.h"
#include "unitysdk/MoleMole/Config/SceneObjDitherData.h"
#include "unitysdk/MoleMole/Config/SpecialGameplayPara.h"
#include "unitysdk/MoleMole/CharacterCameraDitheringData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class CommonDitherConfigs; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define EOENHFBKMMF_AODPOIPIFDL_OFFSET UNITYSDK_OFFSET(0x1712A7C0)
#define EOENHFBKMMF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17128D90)
#define EOENHFBKMMF_DAHECAJPGMN_OFFSET UNITYSDK_OFFSET(0x17129E70)
#define EOENHFBKMMF_EOAFOKNEMCG_OFFSET UNITYSDK_OFFSET(0x1712ADF0)
#define EOENHFBKMMF_GBHODIEIOJO_OFFSET UNITYSDK_OFFSET(0x171292E0)
#define EOENHFBKMMF_GMPLHPEDALB_OFFSET UNITYSDK_OFFSET(0x171286F0)
#define EOENHFBKMMF_IGMKLPOCOPC_OFFSET UNITYSDK_OFFSET(0x17128FB0)
#define EOENHFBKMMF_JDPALPMDPPD_OFFSET UNITYSDK_OFFSET(0x1712AE50)
#define EOENHFBKMMF_MEEAMJCANLB_OFFSET UNITYSDK_OFFSET(0x17129690)
#define EOENHFBKMMF_NFBOOPKPJMG_OFFSET UNITYSDK_OFFSET(0x1712AAF0)
#define EOENHFBKMMF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17128CA0)
#define EOENHFBKMMF_OCBMBGNGIGH_1_OFFSET UNITYSDK_OFFSET(0x1712A5B0)
#define EOENHFBKMMF_OCBMBGNGIGH_OFFSET UNITYSDK_OFFSET(0x1712A180)
#define EOENHFBKMMF_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x17128AC0)
#define EOENHFBKMMF_PBFOFNGIHDF_OFFSET UNITYSDK_OFFSET(0x1712A390)
#define EOENHFBKMMF_PPBPILPGGLO_OFFSET UNITYSDK_OFFSET(0x17129B40)
#define EOENHFBKMMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x171286E0)

inline static constexpr unsigned int EOENHFBKMMF_TypeDefinitionIndex = 84144;

class EOENHFBKMMF : public ::System::Object
{
public:
	static ::MoleMole::Config::CommonDitherConfigs** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::CommonDitherConfigs**)Il2CppClass::FromTypeDefinitionIndex(EOENHFBKMMF_TypeDefinitionIndex)->GetStaticField(0x33480);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF__CCTOR_OFFSET))();
	}

	static ::System::Boolean GMPLHPEDALB(::System::String* GJAIDBBKNBF, ::MoleMole::Config::CharacterFadeDitheringDataV2& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::CharacterFadeDitheringDataV2&))((::PBYTE)hIl2Cpp + EOENHFBKMMF_GMPLHPEDALB_OFFSET))(GJAIDBBKNBF, PHHDCIKMJBO);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + EOENHFBKMMF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::SceneObjDitherData IGMKLPOCOPC()
	{
		return ((::MoleMole::Config::SceneObjDitherData(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_IGMKLPOCOPC_OFFSET))();
	}

	static ::MoleMole::Config::CameraDitherLayerData GBHODIEIOJO(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::CameraDitherLayerData(*)(::System::String*))((::PBYTE)hIl2Cpp + EOENHFBKMMF_GBHODIEIOJO_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::CharacterCameraDitheringData MEEAMJCANLB(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::CharacterCameraDitheringData(*)(::System::String*))((::PBYTE)hIl2Cpp + EOENHFBKMMF_MEEAMJCANLB_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::Config::SpecialGameplayPara PPBPILPGGLO()
	{
		return ((::MoleMole::Config::SpecialGameplayPara(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_PPBPILPGGLO_OFFSET))();
	}

	static ::MoleMole::Config::LocalAvatarElevationRatioDitheringData DAHECAJPGMN()
	{
		return ((::MoleMole::Config::LocalAvatarElevationRatioDitheringData(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_DAHECAJPGMN_OFFSET))();
	}

	static ::System::Boolean OCBMBGNGIGH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_OCBMBGNGIGH_OFFSET))();
	}

	static ::Il2CppArray<::System::String*>* PBFOFNGIHDF()
	{
		return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_PBFOFNGIHDF_OFFSET))();
	}

	static ::System::Boolean OCBMBGNGIGH_1(::UnityEngine::AnimationCurve*& KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + EOENHFBKMMF_OCBMBGNGIGH_1_OFFSET))(KGODOGFKCCK);
	}

	static ::MoleMole::Config::CommonDitherConfigs* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::CommonDitherConfigs*(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Boolean AODPOIPIFDL(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + EOENHFBKMMF_AODPOIPIFDL_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Single NFBOOPKPJMG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_NFBOOPKPJMG_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + EOENHFBKMMF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::UnityEngine::Vector3 EOAFOKNEMCG()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_EOAFOKNEMCG_OFFSET))();
	}

	static ::System::Boolean JDPALPMDPPD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EOENHFBKMMF_JDPALPMDPPD_OFFSET))();
	}
};
