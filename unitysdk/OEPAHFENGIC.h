#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HHNMCKBIJAE;
class JLFNNJLEJFP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace MoleMole::Config { class ConfigHitData; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class AnimationCurve; }

#define OEPAHFENGIC_AEGHGBGJEGN_OFFSET UNITYSDK_OFFSET(0x14896F40)
#define OEPAHFENGIC_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x14897670)
#define OEPAHFENGIC_BMNMPJONAOC_OFFSET UNITYSDK_OFFSET(0x14895F80)
#define OEPAHFENGIC_CJJHIHBFIGP_OFFSET UNITYSDK_OFFSET(0x14896090)
#define OEPAHFENGIC_CONHCGJDPPG_OFFSET UNITYSDK_OFFSET(0x148962E0)
#define OEPAHFENGIC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14895B10)
#define OEPAHFENGIC_ECGCKDENHPG_OFFSET UNITYSDK_OFFSET(0x14897B60)
#define OEPAHFENGIC_ENFFKKFEJFJ_OFFSET UNITYSDK_OFFSET(0x148971A0)
#define OEPAHFENGIC_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x14895DC0)
#define OEPAHFENGIC_HNGFDNPFJOB_OFFSET UNITYSDK_OFFSET(0x14896960)
#define OEPAHFENGIC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14897890)
#define OEPAHFENGIC_IEEPNMEFFAE_OFFSET UNITYSDK_OFFSET(0x14896E20)
#define OEPAHFENGIC_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x14897920)
#define OEPAHFENGIC_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x14897800)
#define OEPAHFENGIC_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x14896BD0)
#define OEPAHFENGIC_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x14896A00)
#define OEPAHFENGIC__CTOR_OFFSET UNITYSDK_OFFSET(0x14895F30)

inline static constexpr unsigned int OEPAHFENGIC_TypeDefinitionIndex = 63818;

class OEPAHFENGIC : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPAHFENGIC__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPAHFENGIC_FIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void BMNMPJONAOC(::JLFNNJLEJFP* KCFPDHAEKBC, ::HHNMCKBIJAE* PPCNICOBGEJ)
	{
		return ((::System::Void(*)(::JLFNNJLEJFP*, ::HHNMCKBIJAE*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_BMNMPJONAOC_OFFSET))(KCFPDHAEKBC, PPCNICOBGEJ);
	}

	static ::System::Void CJJHIHBFIGP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_CJJHIHBFIGP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Single CONHCGJDPPG(::JLFNNJLEJFP* JPGEJDHHPBC, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Config::ConfigHitData* KECADBEBCGH, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB)
	{
		return ((::System::Single(*)(::JLFNNJLEJFP*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigHitData*, ::MoleMole::Config::ConfigEntityAttackPattern*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_CONHCGJDPPG_OFFSET))(JPGEJDHHPBC, IGGLFNJMIMD, KECADBEBCGH, DKPGFFAJAAB);
	}

	static ::System::Void HNGFDNPFJOB(::UnityEngine::AnimatorStateInfo DKBLIOMBGGO, ::UnityEngine::AnimatorStateInfo GAKHJKDFPAH, ::System::Int32 JBBBJHEDGJC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_HNGFDNPFJOB_OFFSET))(DKBLIOMBGGO, GAKHJKDFPAH, JBBBJHEDGJC, GKLLGGAELNG);
	}

	static ::System::Void OPGDJMHKLFJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_OPGDJMHKLFJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void IEEPNMEFFAE(::JLFNNJLEJFP* JPGEJDHHPBC, ::UnityEngine::Vector3 KMPEEEKOOKI, ::System::Single HNADDAHLIFJ, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Config::ConfigHitData* KECADBEBCGH, ::MoleMole::Config::ConfigEntityAttackPattern* ICAHGNPGLMA, ::System::Boolean KNDLJDFKIEL)
	{
		return ((::System::Void(*)(::JLFNNJLEJFP*, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigHitData*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPAHFENGIC_IEEPNMEFFAE_OFFSET))(JPGEJDHHPBC, KMPEEEKOOKI, HNADDAHLIFJ, IGGLFNJMIMD, KECADBEBCGH, ICAHGNPGLMA, KNDLJDFKIEL);
	}

	static ::UnityEngine::Vector3 ENFFKKFEJFJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single NIPALDCELAO)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + OEPAHFENGIC_ENFFKKFEJFJ_OFFSET))(GKLLGGAELNG, NIPALDCELAO);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPAHFENGIC_NPNHLCHAOPC_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void AEGHGBGJEGN(::JLFNNJLEJFP* KCFPDHAEKBC, ::UnityEngine::Vector3 KMPEEEKOOKI, ::System::Single HNADDAHLIFJ, ::System::Single MEFPBNDAKHG, ::System::Single AHJCFILJMCJ, ::UnityEngine::AnimationCurve* CBBAOIGBHKE, ::UnityEngine::AnimationCurve* HGMDAPKMKAC, ::System::Boolean KNDLJDFKIEL)
	{
		return ((::System::Void(*)(::JLFNNJLEJFP*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPAHFENGIC_AEGHGBGJEGN_OFFSET))(KCFPDHAEKBC, KMPEEEKOOKI, HNADDAHLIFJ, MEFPBNDAKHG, AHJCFILJMCJ, CBBAOIGBHKE, HGMDAPKMKAC, KNDLJDFKIEL);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OEPAHFENGIC_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void ECGCKDENHPG(::System::Single MCBJBGLLMII, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OEPAHFENGIC_ECGCKDENHPG_OFFSET))(MCBJBGLLMII, GKLLGGAELNG);
	}
};
