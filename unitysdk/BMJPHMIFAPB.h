#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DENDKKLABIH.h"
#include "unitysdk/DGMFKLAFIBF.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace MoleMole { class AnimatorRandomIntConfig; }
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class SecondaryCharacterShowSetting; }
namespace MoleMole { class UIAvatarAnimator; }
namespace MoleMole { class UIAvatarAnimatorParamsSetting; }
namespace MoleMole { class UIAvatarGraphics; }
namespace MoleMole { class UIAvatarLightSetting; }
namespace MoleMole { class UIAvatarSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define BMJPHMIFAPB_AIHFCGLJEMP_OFFSET UNITYSDK_OFFSET(0x15A92BD0)
#define BMJPHMIFAPB_ANAFBNKHPLB_OFFSET UNITYSDK_OFFSET(0x15A94FB0)
#define BMJPHMIFAPB_AOFBEFCIKEM_OFFSET UNITYSDK_OFFSET(0x15A93AD0)
#define BMJPHMIFAPB_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x15A97010)
#define BMJPHMIFAPB_BAAPBAEDDFC_OFFSET UNITYSDK_OFFSET(0x15A96D30)
#define BMJPHMIFAPB_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x15A97190)
#define BMJPHMIFAPB_CKDKLFIJAEL_OFFSET UNITYSDK_OFFSET(0x15A933D0)
#define BMJPHMIFAPB_DEEICJLOBDM_OFFSET UNITYSDK_OFFSET(0x15A96150)
#define BMJPHMIFAPB_DGMGHBAHBKE_OFFSET UNITYSDK_OFFSET(0x15A94C50)
#define BMJPHMIFAPB_DPKBMGDANKM_OFFSET UNITYSDK_OFFSET(0x15A97100)
#define BMJPHMIFAPB_EEHMLNPPFCD_OFFSET UNITYSDK_OFFSET(0x15A95AB0)
#define BMJPHMIFAPB_EMOIMALGCMM_OFFSET UNITYSDK_OFFSET(0x15A93760)
#define BMJPHMIFAPB_EOLCIGLBPDG_OFFSET UNITYSDK_OFFSET(0x15A96D80)
#define BMJPHMIFAPB_EOOKBCJNFLE_OFFSET UNITYSDK_OFFSET(0x15A94800)
#define BMJPHMIFAPB_EPHBJNOCKIA_OFFSET UNITYSDK_OFFSET(0x15A96CB0)
#define BMJPHMIFAPB_FCBFCEKGKMM_OFFSET UNITYSDK_OFFSET(0x15A93550)
#define BMJPHMIFAPB_GGGHKILPIDN_OFFSET UNITYSDK_OFFSET(0x15A95DD0)
#define BMJPHMIFAPB_GNPONJGMCLB_OFFSET UNITYSDK_OFFSET(0x15A93350)
#define BMJPHMIFAPB_HGEJHKBGNGE_OFFSET UNITYSDK_OFFSET(0x15A967C0)
#define BMJPHMIFAPB_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x15A94A50)
#define BMJPHMIFAPB_IAAAMMPOCBB_OFFSET UNITYSDK_OFFSET(0x15A94C00)
#define BMJPHMIFAPB_IDIOGHOAOOF_1_OFFSET UNITYSDK_OFFSET(0x15A966C0)
#define BMJPHMIFAPB_IDIOGHOAOOF_OFFSET UNITYSDK_OFFSET(0x15A961A0)
#define BMJPHMIFAPB_INDHFDABONA_1_OFFSET UNITYSDK_OFFSET(0x15A95480)
#define BMJPHMIFAPB_INDHFDABONA_OFFSET UNITYSDK_OFFSET(0x15A954E0)
#define BMJPHMIFAPB_IPIKPPJJOPM_OFFSET UNITYSDK_OFFSET(0x15A94B50)
#define BMJPHMIFAPB_JLPOPFLLKEF_OFFSET UNITYSDK_OFFSET(0x15A96CA0)
#define BMJPHMIFAPB_KCLEOKIHJFD_OFFSET UNITYSDK_OFFSET(0x15A95A60)
#define BMJPHMIFAPB_KCNJCGBIHHF_OFFSET UNITYSDK_OFFSET(0x15A95110)
#define BMJPHMIFAPB_KDEINOHIKMP_OFFSET UNITYSDK_OFFSET(0x15A94B40)
#define BMJPHMIFAPB_NFPMNNAAEDC_OFFSET UNITYSDK_OFFSET(0x15A94C60)
#define BMJPHMIFAPB_ODPKIJOGNJH_OFFSET UNITYSDK_OFFSET(0x15A94170)
#define BMJPHMIFAPB_OJACEEHNEDE_OFFSET UNITYSDK_OFFSET(0x15A93450)
#define BMJPHMIFAPB_OJAJJHAKHPM_OFFSET UNITYSDK_OFFSET(0x15A94BA0)
#define BMJPHMIFAPB_OPIGABOMHGN_1_OFFSET UNITYSDK_OFFSET(0x15A95410)
#define BMJPHMIFAPB_OPIGABOMHGN_OFFSET UNITYSDK_OFFSET(0x15A95190)
#define BMJPHMIFAPB_PAGGFCHJCPM_OFFSET UNITYSDK_OFFSET(0x15A96770)
#define BMJPHMIFAPB_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x15A94910)
#define BMJPHMIFAPB__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A94B00)
#define BMJPHMIFAPB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15A929B0)
#define BMJPHMIFAPB__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15A929F0)
#define BMJPHMIFAPB__CTOR_3_OFFSET UNITYSDK_OFFSET(0x15A92AE0)
#define BMJPHMIFAPB__CTOR_4_OFFSET UNITYSDK_OFFSET(0x15A92B60)
#define BMJPHMIFAPB__CTOR_5_OFFSET UNITYSDK_OFFSET(0x15A92BB0)
#define BMJPHMIFAPB__CTOR_OFFSET UNITYSDK_OFFSET(0x15A92990)

inline static constexpr unsigned int BMJPHMIFAPB_TypeDefinitionIndex = 45499;

class BMJPHMIFAPB : public ::DENDKKLABIH
{
public:
	static ::System::Int32* StaticGet_CBGALJAEALK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BMJPHMIFAPB_TypeDefinitionIndex)->GetStaticField(0x141A0);
	}
	::MoleMole::UIAvatarAnimator* FMEEJIEDJEA; // 0xF8
	::System::String* EIGKFJLGLLG; // 0x100
	::MoleMole::UIAvatarLightSetting* _JHACFHBDCPF_k__BackingField; // 0x108
	::MoleMole::UIAvatarAnimatorParamsSetting* FNOIKBHHEMI; // 0x110
	::MoleMole::SecondaryCharacterShowSetting* HOEDKKBJBHD; // 0x118
	::MoleMole::UIAvatarAnimator* KJINDFGFILM; // 0x120
	::MoleMole::UIAvatarLightSetting* OIAIFFBNLDP; // 0x128
	::System::Boolean JHJLCNIHBKM; // 0x130
	::System::Boolean JAJPHNAHINL; // 0x131
	::System::Boolean GBLFFABIJLB; // 0x132
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector2 MAEOAKHPKAE; // 0x134
	::System::Int32 GLKMJJPLOFD; // 0x13C
	::UnityEngine::Vector3 DDGDCCKEJJE; // 0x140
	::System::Int32 PALMFDIJOKF; // 0x14C
	::System::Int32 CHEGIODGOKA; // 0x150
	::System::Int32 MJNFMFHKIPC; // 0x154

	::System::Void _ctor(::System::UInt32 JHLNOPJDLPO, ::System::String* NGHDHHDCPLG, ::System::String* IIGFKGGJACH, ::DGMFKLAFIBF FNNGELMDAIP, ::System::Boolean FBDEIHDBKFC, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::DGMFKLAFIBF, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + BMJPHMIFAPB__CTOR_OFFSET))(this, JHLNOPJDLPO, NGHDHHDCPLG, IIGFKGGJACH, FNNGELMDAIP, FBDEIHDBKFC, GALLHOCCBCJ);
	}

	::System::Void _ctor_1(::System::UInt32 JHLNOPJDLPO, ::System::String* NGHDHHDCPLG, ::System::String* IIGFKGGJACH, ::DGMFKLAFIBF FNNGELMDAIP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::DGMFKLAFIBF))((::PBYTE)hIl2Cpp + BMJPHMIFAPB__CTOR_1_OFFSET))(this, JHLNOPJDLPO, NGHDHHDCPLG, IIGFKGGJACH, FNNGELMDAIP);
	}

	::System::Void _ctor_2(::System::UInt32 JHLNOPJDLPO, ::System::String* NGHDHHDCPLG, ::UnityEngine::GameObject* DJBCJGFGBLE, ::UnityEngine::GameObject* HEDLCGCOLMI, ::System::String* IIGFKGGJACH, ::System::Boolean NPFHNKNHJKO, ::DGMFKLAFIBF FNNGELMDAIP, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, ::DGMFKLAFIBF, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + BMJPHMIFAPB__CTOR_2_OFFSET))(this, JHLNOPJDLPO, NGHDHHDCPLG, DJBCJGFGBLE, HEDLCGCOLMI, IIGFKGGJACH, NPFHNKNHJKO, FNNGELMDAIP, GALLHOCCBCJ);
	}

	::System::Void _ctor_3(::System::UInt32 JHLNOPJDLPO, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::String* NGHDHHDCPLG, ::UnityEngine::GameObject* DJBCJGFGBLE, ::UnityEngine::GameObject* HEDLCGCOLMI, ::System::Boolean HHIEAFBICPP, ::System::String* IIGFKGGJACH, ::System::Boolean NPFHNKNHJKO, ::DGMFKLAFIBF FNNGELMDAIP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::String*, ::System::Boolean, ::DGMFKLAFIBF))((::PBYTE)hIl2Cpp + BMJPHMIFAPB__CTOR_3_OFFSET))(this, JHLNOPJDLPO, JIKNLBAOJIL, JMOGHKHDPCP, NGHDHHDCPLG, DJBCJGFGBLE, HEDLCGCOLMI, HHIEAFBICPP, IIGFKGGJACH, NPFHNKNHJKO, FNNGELMDAIP);
	}

	::System::Void _ctor_4(::System::UInt32 JHLNOPJDLPO, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::String* NGHDHHDCPLG, ::System::String* IIGFKGGJACH, ::DGMFKLAFIBF FNNGELMDAIP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::DGMFKLAFIBF))((::PBYTE)hIl2Cpp + BMJPHMIFAPB__CTOR_4_OFFSET))(this, JHLNOPJDLPO, JIKNLBAOJIL, JMOGHKHDPCP, NGHDHHDCPLG, IIGFKGGJACH, FNNGELMDAIP);
	}

	::System::Void _ctor_5(::System::UInt32 JHLNOPJDLPO, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::String* NGHDHHDCPLG, ::System::String* IIGFKGGJACH, ::DGMFKLAFIBF FNNGELMDAIP, ::System::Boolean FBDEIHDBKFC, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::DGMFKLAFIBF, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + BMJPHMIFAPB__CTOR_5_OFFSET))(this, JHLNOPJDLPO, JIKNLBAOJIL, JMOGHKHDPCP, NGHDHHDCPLG, IIGFKGGJACH, FNNGELMDAIP, FBDEIHDBKFC, GALLHOCCBCJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMJPHMIFAPB__CCTOR_OFFSET))();
	}

	::System::Boolean AIHFCGLJEMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_AIHFCGLJEMP_OFFSET))(this);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void KDEINOHIKMP(::MoleMole::UIAvatarLightSetting* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_KDEINOHIKMP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IPIKPPJJOPM(::MoleMole::UIAvatarAnimatorParamsSetting* BKCPEHAPPHF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimatorParamsSetting*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_IPIKPPJJOPM_OFFSET))(this, BKCPEHAPPHF);
	}

	::System::Void OJAJJHAKHPM(::UnityEngine::Vector2 FEFLDILBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_OJAJJHAKHPM_OFFSET))(this, FEFLDILBLMD);
	}

	::System::Void IAAAMMPOCBB(::MoleMole::UIAvatarLightSetting* EJFLFHLEHGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_IAAAMMPOCBB_OFFSET))(this, EJFLFHLEHGF);
	}

	::System::Void DGMGHBAHBKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_DGMGHBAHBKE_OFFSET))(this);
	}

	::System::Int32 CKDKLFIJAEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_CKDKLFIJAEL_OFFSET))(this);
	}

	::UnityEngine::RenderTexture* ANAFBNKHPLB(::Foundation::AssetPath DKOOLHGGPNP, ::UnityEngine::GameObject* GMMOMGHMCJI, ::MoleMole::AvatarShowSetting* FKLNCLEEAAD, ::System::String* BNPFKBAGEIM, ::System::Int32 POEGBGEFHLK, ::System::Action* NDJIPILJBAF, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*, ::MoleMole::AvatarShowSetting*, ::System::String*, ::System::Int32, ::System::Action*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_ANAFBNKHPLB_OFFSET))(this, DKOOLHGGPNP, GMMOMGHMCJI, FKLNCLEEAAD, BNPFKBAGEIM, POEGBGEFHLK, NDJIPILJBAF, GIFOCLMAOPI);
	}

	::System::Void KCNJCGBIHHF(::UnityEngine::Vector3 FEFLDILBLMD, ::System::Boolean AODCJEGIDEN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_KCNJCGBIHHF_OFFSET))(this, FEFLDILBLMD, AODCJEGIDEN);
	}

	::System::Void OPIGABOMHGN(::MoleMole::UIAvatarAnimator* OMAKEFHEICM, ::MoleMole::AnimatorRandomIntConfig* BFEFFMJBBEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimator*, ::MoleMole::AnimatorRandomIntConfig*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_OPIGABOMHGN_OFFSET))(this, OMAKEFHEICM, BFEFFMJBBEG);
	}

	::System::Void OPIGABOMHGN_1(::MoleMole::UIAvatarAnimator* OMAKEFHEICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimator*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_OPIGABOMHGN_1_OFFSET))(this, OMAKEFHEICM);
	}

	::System::Void ODPKIJOGNJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_ODPKIJOGNJH_OFFSET))(this);
	}

	::System::Void KCLEOKIHJFD(::System::Boolean JOLKAHCEHJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_KCLEOKIHJFD_OFFSET))(this, JOLKAHCEHJP);
	}

	::System::Void FCBFCEKGKMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_FCBFCEKGKMM_OFFSET))(this);
	}

	static ::System::Void EEHMLNPPFCD(::UnityEngine::Transform* GFEPBEOKHBA, ::MoleMole::UIAvatarSetting* LKKLBOACHDF)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::MoleMole::UIAvatarSetting*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_EEHMLNPPFCD_OFFSET))(GFEPBEOKHBA, LKKLBOACHDF);
	}

	::MoleMole::UIAvatarAnimator* DEEICJLOBDM()
	{
		return ((::MoleMole::UIAvatarAnimator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_DEEICJLOBDM_OFFSET))(this);
	}

	::UnityEngine::RenderTexture* IDIOGHOAOOF(::Foundation::AssetPath DKOOLHGGPNP, ::MoleMole::AvatarShowSetting* FKLNCLEEAAD, ::System::String* BNPFKBAGEIM, ::System::Int32 POEGBGEFHLK, ::System::Action* NDJIPILJBAF, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::Int32 OLHLBHLGEME, ::System::Boolean DOEEPFDEPHL)
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::AvatarShowSetting*, ::System::String*, ::System::Int32, ::System::Action*, ::MoleMole::Config::EntityType, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_IDIOGHOAOOF_OFFSET))(this, DKOOLHGGPNP, FKLNCLEEAAD, BNPFKBAGEIM, POEGBGEFHLK, NDJIPILJBAF, GIFOCLMAOPI, OLHLBHLGEME, DOEEPFDEPHL);
	}

	::UnityEngine::RenderTexture* IDIOGHOAOOF_1(::System::String* DKOOLHGGPNP, ::MoleMole::AvatarShowSetting* FKLNCLEEAAD, ::System::String* BNPFKBAGEIM, ::System::Int32 POEGBGEFHLK, ::System::Action* NDJIPILJBAF, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::System::String*, ::MoleMole::AvatarShowSetting*, ::System::String*, ::System::Int32, ::System::Action*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_IDIOGHOAOOF_1_OFFSET))(this, DKOOLHGGPNP, FKLNCLEEAAD, BNPFKBAGEIM, POEGBGEFHLK, NDJIPILJBAF, GIFOCLMAOPI);
	}

	::System::Void PAGGFCHJCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_PAGGFCHJCPM_OFFSET))(this);
	}

	::System::Void EOOKBCJNFLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_EOOKBCJNFLE_OFFSET))(this);
	}

	::MoleMole::UIAvatarLightSetting* JLPOPFLLKEF()
	{
		return ((::MoleMole::UIAvatarLightSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_JLPOPFLLKEF_OFFSET))(this);
	}

	::System::Int32 NFPMNNAAEDC(::MoleMole::AnimatorRandomIntConfig* KKIJCKLKMNP)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::AnimatorRandomIntConfig*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_NFPMNNAAEDC_OFFSET))(this, KKIJCKLKMNP);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* EPHBJNOCKIA()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_EPHBJNOCKIA_OFFSET))(this);
	}

	::System::Void BAAPBAEDDFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_BAAPBAEDDFC_OFFSET))(this);
	}

	::System::Void OJACEEHNEDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_OJACEEHNEDE_OFFSET))(this);
	}

	::System::Int32 GNPONJGMCLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_GNPONJGMCLB_OFFSET))(this);
	}

	::System::Void AOFBEFCIKEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_AOFBEFCIKEM_OFFSET))(this);
	}

	::System::Void INDHFDABONA(::MoleMole::UIAvatarAnimator* GJHIJBCGENC, ::MoleMole::UIAvatarAnimatorParamsSetting* EJFLFHLEHGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimator*, ::MoleMole::UIAvatarAnimatorParamsSetting*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_INDHFDABONA_OFFSET))(this, GJHIJBCGENC, EJFLFHLEHGF);
	}

	::System::Void EOLCIGLBPDG(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN, ::UnityEngine::Vector2 CILIJNOBKBH)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_EOLCIGLBPDG_OFFSET))(this, GGDALJNCDKN, CILIJNOBKBH);
	}

	::UnityEngine::RenderTexture* AOMOFJPKLFK(::Foundation::AssetPath DKOOLHGGPNP, ::MoleMole::AvatarShowSetting* FKLNCLEEAAD, ::System::String* BNPFKBAGEIM, ::System::Int32 POEGBGEFHLK, ::System::Action* NDJIPILJBAF, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::AvatarShowSetting*, ::System::String*, ::System::Int32, ::System::Action*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_AOMOFJPKLFK_OFFSET))(this, DKOOLHGGPNP, FKLNCLEEAAD, BNPFKBAGEIM, POEGBGEFHLK, NDJIPILJBAF, GIFOCLMAOPI);
	}

	::System::Boolean DPKBMGDANKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_DPKBMGDANKM_OFFSET))(this);
	}

	::System::Void EMOIMALGCMM(::MoleMole::UIAvatarSetting* LKKLBOACHDF, ::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::UnityEngine::GameObject* OFOKLHPJAHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarSetting*, ::MoleMole::UIAvatarGraphics*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_EMOIMALGCMM_OFFSET))(this, LKKLBOACHDF, CMOBFACACCO, OFOKLHPJAHG);
	}

	::System::Void CFEMCKDOIEH(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_CFEMCKDOIEH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HGEJHKBGNGE(::System::Single FGDLNMJGJMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_HGEJHKBGNGE_OFFSET))(this, FGDLNMJGJMD);
	}

	::System::Void INDHFDABONA_1(::MoleMole::UIAvatarAnimatorParamsSetting* EJFLFHLEHGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimatorParamsSetting*))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_INDHFDABONA_1_OFFSET))(this, EJFLFHLEHGF);
	}

	static ::System::Void GGGHKILPIDN(::UnityEngine::Transform* LNCFIFNJJKI, ::UnityEngine::Vector3 NIDIPFPEPPK, ::UnityEngine::Quaternion KAAMLBCEMAG)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMJPHMIFAPB_GGGHKILPIDN_OFFSET))(LNCFIFNJJKI, NIDIPFPEPPK, KAAMLBCEMAG);
	}
};
