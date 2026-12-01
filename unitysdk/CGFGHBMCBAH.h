#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/NHANOFEJMDF.h"
#include "unitysdk/CGFGHBMCBAH_DIFBJEFKBEE.h"
#include "unitysdk/CGFGHBMCBAH_KPMPLIGNIAG.h"
#include "unitysdk/CGFGHBMCBAH_OGFDAHDNMKC.h"
#include "unitysdk/CGFGHBMCBAH_PJLLKEGDNIM.h"
#include "unitysdk/CLBFEPMOPMN.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class HJHDHIOGGAI;
class OHLDLDMMNAG;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Config { class CharacterAssistAimConfig; }
namespace MoleMole::Config { class CharacterAutoAimConfig; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Renderer; }

#define CGFGHBMCBAH_BNJGCINALAP_OFFSET UNITYSDK_OFFSET(0x15ABE0D0)
#define CGFGHBMCBAH_BOCFJBCLADO_OFFSET UNITYSDK_OFFSET(0x15ABFD40)
#define CGFGHBMCBAH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15ABD900)
#define CGFGHBMCBAH_DKKAPBJADNE_OFFSET UNITYSDK_OFFSET(0x15ABDF20)
#define CGFGHBMCBAH_EJIMMFPEDNE_OFFSET UNITYSDK_OFFSET(0x15AC06D0)
#define CGFGHBMCBAH_FHMDGDFMAJB_OFFSET UNITYSDK_OFFSET(0x15AC06B0)
#define CGFGHBMCBAH_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x15AC4160)
#define CGFGHBMCBAH_FKPEFPBBMBA_OFFSET UNITYSDK_OFFSET(0x15AC1030)
#define CGFGHBMCBAH_FPFMFGBNAMG_OFFSET UNITYSDK_OFFSET(0x15AC2340)
#define CGFGHBMCBAH_GJDKBNLPPIG_OFFSET UNITYSDK_OFFSET(0x15AC05A0)
#define CGFGHBMCBAH_HGJAHAMHPBC_OFFSET UNITYSDK_OFFSET(0x15AC0870)
#define CGFGHBMCBAH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15AC0FA0)
#define CGFGHBMCBAH_IHAKHCEPKEL_OFFSET UNITYSDK_OFFSET(0x15AC4090)
#define CGFGHBMCBAH_JKIEEBPGKFF_OFFSET UNITYSDK_OFFSET(0x15AC1510)
#define CGFGHBMCBAH_LATEUPDATEAGAIN_OFFSET UNITYSDK_OFFSET(0x15ABDD40)
#define CGFGHBMCBAH_LLHMNMFGDBL_OFFSET UNITYSDK_OFFSET(0x15AC0AF0)
#define CGFGHBMCBAH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15AC3620)
#define CGFGHBMCBAH_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x15AC35E0)
#define CGFGHBMCBAH_NOAKLHDBHAD_OFFSET UNITYSDK_OFFSET(0x15AC3980)
#define CGFGHBMCBAH_PICBCHAAKAJ_OFFSET UNITYSDK_OFFSET(0x15AC15A0)
#define CGFGHBMCBAH_PLMDJKBGMPF_OFFSET UNITYSDK_OFFSET(0x15AC0770)
#define CGFGHBMCBAH_UPDATE_OFFSET UNITYSDK_OFFSET(0x15ABDC00)
#define CGFGHBMCBAH__CTOR_OFFSET UNITYSDK_OFFSET(0x15ABDED0)

inline static constexpr unsigned int CGFGHBMCBAH_TypeDefinitionIndex = 89612;

class CGFGHBMCBAH : public ::NDJOJFEBDBM
{
public:
	static ::System::Single* StaticGet_ELMEAJCPAMI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CGFGHBMCBAH_TypeDefinitionIndex)->GetStaticField(0x141D0);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFGHBMCBAH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdateAgain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_LATEUPDATEAGAIN_OFFSET))(this);
	}

	static ::System::Single DKKAPBJADNE(::System::Single HGNJIFGANGD, ::System::Single DKGGFJDJOFI, ::UnityEngine::AnimationCurve* CHENPJEJHDG, ::CGFGHBMCBAH_OGFDAHDNMKC& param_3, ::CGFGHBMCBAH_KPMPLIGNIAG& param_4)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::CGFGHBMCBAH_OGFDAHDNMKC&, ::CGFGHBMCBAH_KPMPLIGNIAG&))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_DKKAPBJADNE_OFFSET))(HGNJIFGANGD, DKGGFJDJOFI, CHENPJEJHDG, param_3, param_4);
	}

	static ::System::Void BNJGCINALAP(::OHLDLDMMNAG* CJBEKAEGAJB, ::MoleMole::Config::CharacterAutoAimConfig* FLLMPEJLJFH, ::PipelineCamera::WorldBasicCameraData& HAJOAHNFHNJ, ::CLBFEPMOPMN& ADLFECLDALD, ::LGMFMLMPIKN CEALCKJDPMD)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*, ::MoleMole::Config::CharacterAutoAimConfig*, ::PipelineCamera::WorldBasicCameraData&, ::CLBFEPMOPMN&, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_BNJGCINALAP_OFFSET))(CJBEKAEGAJB, FLLMPEJLJFH, HAJOAHNFHNJ, ADLFECLDALD, CEALCKJDPMD);
	}

	static ::System::Void HGJAHAMHPBC(::UnityEngine::Renderer* IAGGGPHODLN, ::CGFGHBMCBAH_DIFBJEFKBEE& param_1)
	{
		return ((::System::Void(*)(::UnityEngine::Renderer*, ::CGFGHBMCBAH_DIFBJEFKBEE&))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_HGJAHAMHPBC_OFFSET))(IAGGGPHODLN, param_1);
	}

	static ::System::Void FHMDGDFMAJB(::NHANOFEJMDF BAOFJNDGGCL, ::CGFGHBMCBAH_PJLLKEGDNIM& param_1)
	{
		return ((::System::Void(*)(::NHANOFEJMDF, ::CGFGHBMCBAH_PJLLKEGDNIM&))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_FHMDGDFMAJB_OFFSET))(BAOFJNDGGCL, param_1);
	}

	static ::System::Void LLHMNMFGDBL(::OHLDLDMMNAG* JCIJHCHKMAE)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_LLHMNMFGDBL_OFFSET))(JCIJHCHKMAE);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FKPEFPBBMBA(::OHLDLDMMNAG* JCIJHCHKMAE, ::System::Boolean BGDPCLKGAJP, ::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*, ::System::Boolean, ::MoleMole::Cameras::OverShoulderCameraConfig*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_FKPEFPBBMBA_OFFSET))(JCIJHCHKMAE, BGDPCLKGAJP, HBJOMBHDEDL);
	}

	::System::Void JKIEEBPGKFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_JKIEEBPGKFF_OFFSET))(this);
	}

	static ::System::Boolean PICBCHAAKAJ(::BCELJLLOAFK* DNDEDPBHDOD, ::OHLDLDMMNAG* CJBEKAEGAJB)
	{
		return ((::System::Boolean(*)(::BCELJLLOAFK*, ::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_PICBCHAAKAJ_OFFSET))(DNDEDPBHDOD, CJBEKAEGAJB);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGFGHBMCBAH_NKIBCEOBBIC_OFFSET))();
	}

	static ::System::Void PLMDJKBGMPF(::OHLDLDMMNAG* JCIJHCHKMAE)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_PLMDJKBGMPF_OFFSET))(JCIJHCHKMAE);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void EJIMMFPEDNE(::CLBFEPMOPMN& DNDEDPBHDOD, ::UnityEngine::Vector2 MHKBPEGONPD, ::CGFGHBMCBAH_PJLLKEGDNIM& param_2)
	{
		return ((::System::Void(*)(::CLBFEPMOPMN&, ::UnityEngine::Vector2, ::CGFGHBMCBAH_PJLLKEGDNIM&))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_EJIMMFPEDNE_OFFSET))(DNDEDPBHDOD, MHKBPEGONPD, param_2);
	}

	static ::System::Void FPFMFGBNAMG(::OHLDLDMMNAG* CJBEKAEGAJB, ::MoleMole::Config::CharacterAssistAimConfig* HPEHOAGNKLF, ::PipelineCamera::WorldBasicCameraData& HAJOAHNFHNJ, ::CLBFEPMOPMN& ADLFECLDALD)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*, ::MoleMole::Config::CharacterAssistAimConfig*, ::PipelineCamera::WorldBasicCameraData&, ::CLBFEPMOPMN&))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_FPFMFGBNAMG_OFFSET))(CJBEKAEGAJB, HPEHOAGNKLF, HAJOAHNFHNJ, ADLFECLDALD);
	}

	static ::System::Void NOAKLHDBHAD(::OHLDLDMMNAG* CJBEKAEGAJB)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_NOAKLHDBHAD_OFFSET))(CJBEKAEGAJB);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::UnityEngine::Vector3 BOCFJBCLADO(::OHLDLDMMNAG* CJBEKAEGAJB, ::UnityEngine::Vector3 GBDCCIFBMNK)
	{
		return ((::UnityEngine::Vector3(*)(::OHLDLDMMNAG*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_BOCFJBCLADO_OFFSET))(CJBEKAEGAJB, GBDCCIFBMNK);
	}

	static ::System::Boolean IHAKHCEPKEL(::OHLDLDMMNAG* CJBEKAEGAJB)
	{
		return ((::System::Boolean(*)(::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_IHAKHCEPKEL_OFFSET))(CJBEKAEGAJB);
	}

	static ::UnityEngine::Vector2 GJDKBNLPPIG(::UnityEngine::Vector3 FAMHCMKDHNF, ::CGFGHBMCBAH_PJLLKEGDNIM& param_1)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3, ::CGFGHBMCBAH_PJLLKEGDNIM&))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_GJDKBNLPPIG_OFFSET))(FAMHCMKDHNF, param_1);
	}
};
