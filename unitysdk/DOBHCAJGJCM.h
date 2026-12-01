#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/LensSettings.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Cinemachine { class CinemachineBasicMultiChannelPerlin; }
namespace Cinemachine { class CinemachineBrain; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace Cinemachine { class NoiseSettings; }
namespace MoleMole::Cameras { class AnimationVirtualCamera; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define DOBHCAJGJCM_ABBKFEPBNGA_OFFSET UNITYSDK_OFFSET(0x1C56EDD0)
#define DOBHCAJGJCM_ABLOOHLLDGA_OFFSET UNITYSDK_OFFSET(0x1C56A250)
#define DOBHCAJGJCM_AHJGMEIKIBB_OFFSET UNITYSDK_OFFSET(0x1C56A1C0)
#define DOBHCAJGJCM_AHLJCOMMAKO_OFFSET UNITYSDK_OFFSET(0x1C568EF0)
#define DOBHCAJGJCM_AIGDNMLIDBK_OFFSET UNITYSDK_OFFSET(0x1C56C2A0)
#define DOBHCAJGJCM_AJPKDBHLLLO_OFFSET UNITYSDK_OFFSET(0x1C56B3B0)
#define DOBHCAJGJCM_BEOEFFDLFMN_OFFSET UNITYSDK_OFFSET(0x1C56C0C0)
#define DOBHCAJGJCM_BKJHPOMALCO_OFFSET UNITYSDK_OFFSET(0x1C569360)
#define DOBHCAJGJCM_BNAMJBHLNMJ_OFFSET UNITYSDK_OFFSET(0x1C568EB0)
#define DOBHCAJGJCM_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C56D670)
#define DOBHCAJGJCM_DGNLBIHGACH_OFFSET UNITYSDK_OFFSET(0x1C56DB40)
#define DOBHCAJGJCM_ECDMNIKPILE_OFFSET UNITYSDK_OFFSET(0x1C56D1C0)
#define DOBHCAJGJCM_EMMPHNCKPAG_OFFSET UNITYSDK_OFFSET(0x1C56B480)
#define DOBHCAJGJCM_FFCHMIGKJOE_OFFSET UNITYSDK_OFFSET(0x1C56D550)
#define DOBHCAJGJCM_FPHNENMEKLH_OFFSET UNITYSDK_OFFSET(0x1C56BFB0)
#define DOBHCAJGJCM_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C56B410)
#define DOBHCAJGJCM_IFMAAIEIDFI_OFFSET UNITYSDK_OFFSET(0x1C56EF80)
#define DOBHCAJGJCM_JFDKBJALDCG_OFFSET UNITYSDK_OFFSET(0x1C569FE0)
#define DOBHCAJGJCM_JFKOJNEAFLE_OFFSET UNITYSDK_OFFSET(0x1C569D80)
#define DOBHCAJGJCM_JJFPNMJNPAJ_OFFSET UNITYSDK_OFFSET(0x1C56A050)
#define DOBHCAJGJCM_KGKLOBAKEPE_OFFSET UNITYSDK_OFFSET(0x1C5693A0)
#define DOBHCAJGJCM_LGLFDIPFOKB_OFFSET UNITYSDK_OFFSET(0x1C56C630)
#define DOBHCAJGJCM_MFCAMBLIBAF_OFFSET UNITYSDK_OFFSET(0x1C56EE10)
#define DOBHCAJGJCM_MFFNBDLKOOG_OFFSET UNITYSDK_OFFSET(0x1C56B420)
#define DOBHCAJGJCM_MLFGNDIPBAL_OFFSET UNITYSDK_OFFSET(0x1C56DA80)
#define DOBHCAJGJCM_OFIJKCKCOGE_OFFSET UNITYSDK_OFFSET(0x1C56D300)
#define DOBHCAJGJCM_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C56B340)
#define DOBHCAJGJCM_PEAAPNNGDPA_OFFSET UNITYSDK_OFFSET(0x1C56CD80)
#define DOBHCAJGJCM_PNNIDPDKKPE_OFFSET UNITYSDK_OFFSET(0x1C56D680)
#define DOBHCAJGJCM_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C5671A0)
#define DOBHCAJGJCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C56B3A0)

inline static constexpr unsigned int DOBHCAJGJCM_TypeDefinitionIndex = 90701;

class DOBHCAJGJCM : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	// static const ::System::Boolean JOPBNEDIPCN = 0x0; // 0x0
	// static const ::System::Single IFKPOBHNPEE; // 0x0
	::Cinemachine::NoiseSettings* JFENLGGMDDO; // 0x10
	::Cinemachine::CinemachineVirtualCamera* BAAHGHJCPNJ; // 0x18
	::Cinemachine::CinemachineVirtualCamera* IKJPCJJCPFM; // 0x20
	::Cinemachine::CinemachineBrain* IIJHOJGLOPB; // 0x28
	::MoleMole::Cameras::AnimationVirtualCamera* KOCGMGDNBDK; // 0x30
	::Cinemachine::CinemachineBasicMultiChannelPerlin* ONOGJDLAKHP; // 0x38
	::UnityEngine::Camera* FIOPENJHNGL; // 0x40
	::System::Single DIBLCBLMAEF; // 0x48
	::System::Boolean AFLJHDMLIDH; // 0x4C
	::System::Boolean KNFLLEKLBAN; // 0x4D
	::System::Boolean ELICNJLHJKF; // 0x4E
	::System::Boolean FIFPDNOMFIB; // 0x4F
	::UnityEngine::Vector3 HGDCINBGEBL; // 0x50
	::UnityEngine::Quaternion EBCJLEBIHMC; // 0x5C
	::UnityEngine::Vector3 OCGEOEPAMNM; // 0x6C
	::UnityEngine::Vector3 IKDHLFJAEMD; // 0x78
	::UnityEngine::Quaternion ADAPDKKNDHM; // 0x84
	::UnityEngine::Vector3 EHDIAGDDBFJ; // 0x94
	::System::Boolean IHNCKNPPPCL; // 0xA0
	::System::Boolean PEAJKNNEDDH; // 0xA1
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector2 HECOFIKNJML; // 0xA4
	::System::Single BBKNOHMBCEA; // 0xAC
	::Cinemachine::LensSettings EJEOOAJABPD; // 0xB0
	::UnityEngine::Quaternion JINBGIHPBMM; // 0xE0
	::UnityEngine::Vector3 OHFIEPJCLLF; // 0xF0
	::System::Single LLGFFHNHKCG; // 0xFC
	::UnityEngine::Quaternion BPCDIAIMAOO; // 0x100
	::System::Single AEOGDNOHCEG; // 0x110
	::System::Single DLDPIEGEJBN; // 0x114
	::System::Single OBIHBEOJNPP; // 0x118

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBHCAJGJCM__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	static ::System::Void AJPKDBHLLLO(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_AJPKDBHLLLO_OFFSET))(BAOFJNDGGCL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JFDKBJALDCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_JFDKBJALDCG_OFFSET))(this);
	}

	static ::System::Void MFFNBDLKOOG(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_MFFNBDLKOOG_OFFSET))(BAOFJNDGGCL);
	}

	::System::Void EMMPHNCKPAG(::Cinemachine::CinemachineVirtualCamera* KFJLJONMMGL, ::Cinemachine::CameraState BAOFJNDGGCL, ::Cinemachine::CinemachineBrain* EGBCELDPDHK)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CameraState, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_EMMPHNCKPAG_OFFSET))(this, KFJLJONMMGL, BAOFJNDGGCL, EGBCELDPDHK);
	}

	::MoleMole::Cameras::AnimationVirtualCamera* ECDMNIKPILE(::Cinemachine::CinemachineVirtualCamera* KFJLJONMMGL, ::Cinemachine::CinemachineBrain* EGBCELDPDHK)
	{
		return ((::MoleMole::Cameras::AnimationVirtualCamera*(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_ECDMNIKPILE_OFFSET))(this, KFJLJONMMGL, EGBCELDPDHK);
	}

	::System::Void OFIJKCKCOGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_OFIJKCKCOGE_OFFSET))(this);
	}

	::UnityEngine::Vector3 FFCHMIGKJOE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_FFCHMIGKJOE_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::Cinemachine::CinemachineBasicMultiChannelPerlin* JFKOJNEAFLE(::Cinemachine::CinemachineVirtualCamera* JPGPFHKMILN)
	{
		return ((::Cinemachine::CinemachineBasicMultiChannelPerlin*(*)(::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_JFKOJNEAFLE_OFFSET))(JPGPFHKMILN);
	}

	static ::Cinemachine::CameraState PNNIDPDKKPE(::Cinemachine::CinemachineVirtualCamera* KFJLJONMMGL)
	{
		return ((::Cinemachine::CameraState(*)(::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_PNNIDPDKKPE_OFFSET))(KFJLJONMMGL);
	}

	static ::System::String* FPHNENMEKLH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_FPHNENMEKLH_OFFSET))(HNKPIJBBEMN);
	}

	::Cinemachine::CinemachineVirtualCamera* MLFGNDIPBAL(::Cinemachine::CinemachineBrain* EGBCELDPDHK)
	{
		return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_MLFGNDIPBAL_OFFSET))(this, EGBCELDPDHK);
	}

	static ::System::String* AIGDNMLIDBK(::Cinemachine::LensSettings EAJMCGBBBLK)
	{
		return ((::System::String*(*)(::Cinemachine::LensSettings))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_AIGDNMLIDBK_OFFSET))(EAJMCGBBBLK);
	}

	::System::Void ABLOOHLLDGA(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_ABLOOHLLDGA_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void KGKLOBAKEPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_KGKLOBAKEPE_OFFSET))(this);
	}

	static ::System::Single JJFPNMJNPAJ(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Single(*)(::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_JJFPNMJNPAJ_OFFSET))(BCHJBMHGNIM);
	}

	::System::Void AHLJCOMMAKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_AHLJCOMMAKO_OFFSET))(this);
	}

	::System::Void DGNLBIHGACH(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single BAHIENAOFHP)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_DGNLBIHGACH_OFFSET))(this, BAOFJNDGGCL, BAHIENAOFHP);
	}

	::System::Void PEAAPNNGDPA(::Cinemachine::CinemachineVirtualCamera* KFJLJONMMGL, ::Cinemachine::CinemachineBrain* EGBCELDPDHK)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_PEAAPNNGDPA_OFFSET))(this, KFJLJONMMGL, EGBCELDPDHK);
	}

	static ::System::Void BNAMJBHLNMJ(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_BNAMJBHLNMJ_OFFSET))(BCEPDKEODDN);
	}

	::System::Boolean LGLFDIPFOKB(::Cinemachine::CinemachineVirtualCamera* KFJLJONMMGL, ::Cinemachine::CameraState BAOFJNDGGCL, ::Cinemachine::CinemachineBrain* EGBCELDPDHK)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CameraState, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_LGLFDIPFOKB_OFFSET))(this, KFJLJONMMGL, BAOFJNDGGCL, EGBCELDPDHK);
	}

	static ::System::String* BEOEFFDLFMN(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_BEOEFFDLFMN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean MFCAMBLIBAF(::UnityEngine::Transform* KDGLIEKCDJB, ::UnityEngine::Vector3 DABDGGFGOLD, ::UnityEngine::Quaternion FKGFAGPNNAD)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_MFCAMBLIBAF_OFFSET))(KDGLIEKCDJB, DABDGGFGOLD, FKGFAGPNNAD);
	}

	static ::System::Void BKJHPOMALCO(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_BKJHPOMALCO_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Void ABBKFEPBNGA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOBHCAJGJCM_ABBKFEPBNGA_OFFSET))();
	}

	static ::System::Single AHJGMEIKIBB(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single LNACKEELBPK)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + DOBHCAJGJCM_AHJGMEIKIBB_OFFSET))(KGODOGFKCCK, LNACKEELBPK);
	}

	static ::System::Single IFMAAIEIDFI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + DOBHCAJGJCM_IFMAAIEIDFI_OFFSET))();
	}
};
