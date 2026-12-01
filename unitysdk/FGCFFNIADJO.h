#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CharacterDamageDecalType.h"
#include "unitysdk/MoleMole/Config/RayByAxis.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/MoleMole/Battle/DebugColor.h"
#include "unitysdk/MoleMole/Config/DamageDecalData.h"
#include "unitysdk/MoleMole/Config/Vector3Range.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDAAJLIICMM;
class GLPFDEKONGL;
namespace MoleMole { class MonoEffectPluginHitWall; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class HitWallCameraShakeConfig; }
namespace MoleMole::Config { class RaycastHitWallEffectConfig; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define FGCFFNIADJO_AMLHFIOIAED_OFFSET UNITYSDK_OFFSET(0x15500290)
#define FGCFFNIADJO_ANIMIKPOSTUPDATE_OFFSET UNITYSDK_OFFSET(0x154FEFD0)
#define FGCFFNIADJO_BDLJPMHMJNB_OFFSET UNITYSDK_OFFSET(0x15501110)
#define FGCFFNIADJO_BKLJCFEDNNM_OFFSET UNITYSDK_OFFSET(0x154FFC70)
#define FGCFFNIADJO_CNCHKCPNPHO_OFFSET UNITYSDK_OFFSET(0x154FFAF0)
#define FGCFFNIADJO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x154FEBE0)
#define FGCFFNIADJO_DAHNJFGFHJO_OFFSET UNITYSDK_OFFSET(0x154FFD70)
#define FGCFFNIADJO_DHCKJOGEFIF_OFFSET UNITYSDK_OFFSET(0x155010C0)
#define FGCFFNIADJO_HGGBMHODNBC_OFFSET UNITYSDK_OFFSET(0x15501330)
#define FGCFFNIADJO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x154FF340)
#define FGCFFNIADJO_INPFJOBKNKI_OFFSET UNITYSDK_OFFSET(0x154FF460)
#define FGCFFNIADJO_JAJOJKDGBPD_OFFSET UNITYSDK_OFFSET(0x154FFA90)
#define FGCFFNIADJO_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x15503170)
#define FGCFFNIADJO_JGEAFMPOFIH_OFFSET UNITYSDK_OFFSET(0x154FF3D0)
#define FGCFFNIADJO_MMGPBKMECLO_OFFSET UNITYSDK_OFFSET(0x155030E0)
#define FGCFFNIADJO_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x154FFD20)
#define FGCFFNIADJO_OKAGBLEHDDA_OFFSET UNITYSDK_OFFSET(0x15500600)
#define FGCFFNIADJO_PBFAMNEHOMM_OFFSET UNITYSDK_OFFSET(0x154FFDF0)
#define FGCFFNIADJO_PHLKCFGHOPO_OFFSET UNITYSDK_OFFSET(0x154FFF00)
#define FGCFFNIADJO_PLPEMEEAJJB_OFFSET UNITYSDK_OFFSET(0x15502960)
#define FGCFFNIADJO__CTOR_OFFSET UNITYSDK_OFFSET(0x154FF2F0)

inline static constexpr unsigned int FGCFFNIADJO_TypeDefinitionIndex = 39571;

class FGCFFNIADJO : public ::NDJOJFEBDBM
{
public:
	static ::Nap::NapECS::EcsFilter** StaticGet_LGKDFABIFLA()
	{
		return (::Nap::NapECS::EcsFilter**)Il2CppClass::FromTypeDefinitionIndex(FGCFFNIADJO_TypeDefinitionIndex)->GetStaticField(0x464C0);
	}
	::Nap::NapECS::EcsFilter* IHPKMHHHIKF; // 0x20
	::Nap::NapECS::EcsFilter* NGEFBOOFNHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCFFNIADJO__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void AnimIKPostUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCFFNIADJO_ANIMIKPOSTUPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JGEAFMPOFIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCFFNIADJO_JGEAFMPOFIH_OFFSET))(this);
	}

	static ::System::Void INPFJOBKNKI(::GLPFDEKONGL* AKLMMLOMIGM, ::BDAAJLIICMM* DMKMOHFPOMA)
	{
		return ((::System::Void(*)(::GLPFDEKONGL*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_INPFJOBKNKI_OFFSET))(AKLMMLOMIGM, DMKMOHFPOMA);
	}

	static ::System::Boolean BKLJCFEDNNM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_BKLJCFEDNNM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGCFFNIADJO_NKIBCEOBBIC_OFFSET))();
	}

	static ::System::Boolean DAHNJFGFHJO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 HCIDMAHNNCO, ::MoleMole::Config::RaycastHitWallEffectConfig* PJMHBMAEFJP, ::System::Action_1<::MoleMole::Battle::Entity*>* JGGCIOKAMCK, ::UnityEngine::RaycastHit& JFGPMNMFAHA)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::MoleMole::Config::RaycastHitWallEffectConfig*, ::System::Action_1<::MoleMole::Battle::Entity*>*, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + FGCFFNIADJO_DAHNJFGFHJO_OFFSET))(GKLLGGAELNG, HCIDMAHNNCO, PJMHBMAEFJP, JGGCIOKAMCK, JFGPMNMFAHA);
	}

	static ::System::Void PBFAMNEHOMM(::System::Action_2<::System::UInt32, ::System::Single>* LNDDMMOJNPN)
	{
		return ((::System::Void(*)(::System::Action_2<::System::UInt32, ::System::Single>*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_PBFAMNEHOMM_OFFSET))(LNDDMMOJNPN);
	}

	static ::System::Void PHLKCFGHOPO(::System::String* GKNHDPEGJCL, ::MoleMole::Config::HitWallCameraShakeConfig* ILNNLJBMNLL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* KAHBABBNOGN)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Config::HitWallCameraShakeConfig*, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_PHLKCFGHOPO_OFFSET))(GKNHDPEGJCL, ILNNLJBMNLL, MKBNOGBFFMD, KAHBABBNOGN);
	}

	static ::System::Boolean AMLHFIOIAED(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::RaycastHitWallEffectConfig* CMPLIBHNMOK, ::UnityEngine::Vector3& MGCHIPOCFEC, ::UnityEngine::Vector3& PLKLDCKINMA)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::RaycastHitWallEffectConfig*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FGCFFNIADJO_AMLHFIOIAED_OFFSET))(GKLLGGAELNG, CMPLIBHNMOK, MGCHIPOCFEC, PLKLDCKINMA);
	}

	static ::System::Void BDLJPMHMJNB(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_BDLJPMHMJNB_OFFSET))(GKLLGGAELNG);
	}

	static ::UnityEngine::Vector3 DHCKJOGEFIF(::MoleMole::Config::RayByAxis NDCIJHKCLBB)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::RayByAxis))((::PBYTE)hIl2Cpp + FGCFFNIADJO_DHCKJOGEFIF_OFFSET))(NDCIJHKCLBB);
	}

	static ::System::Void HGGBMHODNBC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::HitWallCameraShakeConfig* NKGMMELNLPG, ::MoleMole::Config::RaycastHitWallEffectConfig* PJMHBMAEFJP, ::System::Action_1<::MoleMole::Battle::Entity*>* JGGCIOKAMCK, ::MoleMole::Battle::Entity* DOBLLKIJHGN, ::System::Boolean GHALFKOICPA, ::MoleMole::Battle::DebugColor JIOINGKJAIF, ::MoleMole::Config::DamageDecalData NDMGFJIJNPI, ::Il2CppArray<::UnityEngine::RaycastHit>* HEOPEGJBKMA)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::HitWallCameraShakeConfig*, ::MoleMole::Config::RaycastHitWallEffectConfig*, ::System::Action_1<::MoleMole::Battle::Entity*>*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::MoleMole::Battle::DebugColor, ::MoleMole::Config::DamageDecalData, ::Il2CppArray<::UnityEngine::RaycastHit>*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_HGGBMHODNBC_OFFSET))(GKLLGGAELNG, NKGMMELNLPG, PJMHBMAEFJP, JGGCIOKAMCK, DOBLLKIJHGN, GHALFKOICPA, JIOINGKJAIF, NDMGFJIJNPI, HEOPEGJBKMA);
	}

	static ::System::Void MMGPBKMECLO(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::UnityEngine::Color GOPGFMPGLAA, ::System::Single MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + FGCFFNIADJO_MMGPBKMECLO_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GOPGFMPGLAA, MHPFMEMMLOO);
	}

	static ::System::Boolean PLPEMEEAJJB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::HitWallCameraShakeConfig* NKGMMELNLPG, ::MoleMole::Config::RaycastHitWallEffectConfig* PJMHBMAEFJP, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::UnityEngine::Vector3& OFGACOEGEAD, ::UnityEngine::Vector3& AEFPMBLFNKC, ::MoleMole::Battle::DebugColor JIOINGKJAIF, ::MoleMole::Config::CharacterDamageDecalType IJDIGLLBDGJ, ::Il2CppArray<::UnityEngine::RaycastHit>* HEOPEGJBKMA)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::HitWallCameraShakeConfig*, ::MoleMole::Config::RaycastHitWallEffectConfig*, ::UnityEngine::RaycastHit&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::MoleMole::Battle::DebugColor, ::MoleMole::Config::CharacterDamageDecalType, ::Il2CppArray<::UnityEngine::RaycastHit>*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_PLPEMEEAJJB_OFFSET))(GKLLGGAELNG, NKGMMELNLPG, PJMHBMAEFJP, JFGPMNMFAHA, OFGACOEGEAD, AEFPMBLFNKC, JIOINGKJAIF, IJDIGLLBDGJ, HEOPEGJBKMA);
	}

	static ::System::Void CNCHKCPNPHO(::MoleMole::MonoEffectPluginHitWall* HIDKDLNCFJL, ::UnityEngine::RaycastHit MGCHIPOCFEC, ::UnityEngine::RaycastHit EJAOBAFEBDH, ::UnityEngine::Vector3 BAHAPIMNFCA, ::MoleMole::Config::Vector3Range OKLBCGONGCJ)
	{
		return ((::System::Void(*)(::MoleMole::MonoEffectPluginHitWall*, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3, ::MoleMole::Config::Vector3Range))((::PBYTE)hIl2Cpp + FGCFFNIADJO_CNCHKCPNPHO_OFFSET))(HIDKDLNCFJL, MGCHIPOCFEC, EJAOBAFEBDH, BAHAPIMNFCA, OKLBCGONGCJ);
	}

	static ::System::Boolean OKAGBLEHDDA(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::RaycastHitWallEffectConfig* PJMHBMAEFJP, ::UnityEngine::Transform*& PLIEOJJJCNG, ::UnityEngine::Transform*& EMCDCFGKGPC)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::RaycastHitWallEffectConfig*, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + FGCFFNIADJO_OKAGBLEHDDA_OFFSET))(GKLLGGAELNG, PJMHBMAEFJP, PLIEOJJJCNG, EMCDCFGKGPC);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FGCFFNIADJO_JAOHJCHNKDE_OFFSET))(JDJHONKJOHM);
	}

	static ::System::Boolean JAJOJKDGBPD(::MoleMole::MonoEffectPluginHitWall* HIDKDLNCFJL)
	{
		return ((::System::Boolean(*)(::MoleMole::MonoEffectPluginHitWall*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_JAJOJKDGBPD_OFFSET))(HIDKDLNCFJL);
	}
};
