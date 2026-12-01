#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_AttachPointType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/IHAEPMIHOOM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/ONNJNOGJPJM.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class MDCPAIJFJHI;
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class UIHollowChessPieceEffectAttachPoint; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }

#define ANMFFGFKDGJ_AFHPMAFALOM_OFFSET UNITYSDK_OFFSET(0x14C53F00)
#define ANMFFGFKDGJ_CEBMIMHMPFC_OFFSET UNITYSDK_OFFSET(0x14C4E0D0)
#define ANMFFGFKDGJ_CGPLNPCJIGF_OFFSET UNITYSDK_OFFSET(0x14C4D8A0)
#define ANMFFGFKDGJ_CIJPKNNOABH_OFFSET UNITYSDK_OFFSET(0x14C4EB60)
#define ANMFFGFKDGJ_COLCLNJIOAG_OFFSET UNITYSDK_OFFSET(0x14C4D330)
#define ANMFFGFKDGJ_DESTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14C4CFF0)
#define ANMFFGFKDGJ_DNDDGHMDFFD_OFFSET UNITYSDK_OFFSET(0x14C4DD10)
#define ANMFFGFKDGJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14C4CFB0)
#define ANMFFGFKDGJ_FELCOCFAOJE_OFFSET UNITYSDK_OFFSET(0x14C4D8F0)
#define ANMFFGFKDGJ_FGDPFPGMKCD_OFFSET UNITYSDK_OFFSET(0x14C4DA50)
#define ANMFFGFKDGJ_FNCLNIFOHOL_OFFSET UNITYSDK_OFFSET(0x14C4E3E0)
#define ANMFFGFKDGJ_HAIMCPCNDAM_OFFSET UNITYSDK_OFFSET(0x14C4D850)
#define ANMFFGFKDGJ_HKMHCMHACNM_OFFSET UNITYSDK_OFFSET(0x14C4D420)
#define ANMFFGFKDGJ_HOEFCHDKLEE_OFFSET UNITYSDK_OFFSET(0x14C4D050)
#define ANMFFGFKDGJ_IPMEHIHHIBK_OFFSET UNITYSDK_OFFSET(0x14C4D400)
#define ANMFFGFKDGJ_JDFBMNEPEKO_OFFSET UNITYSDK_OFFSET(0x14C4E870)
#define ANMFFGFKDGJ_JPLCENLEEOF_1_OFFSET UNITYSDK_OFFSET(0x14C4E5E0)
#define ANMFFGFKDGJ_JPLCENLEEOF_OFFSET UNITYSDK_OFFSET(0x14C4D980)
#define ANMFFGFKDGJ_KGHKNGJKLBN_OFFSET UNITYSDK_OFFSET(0x14C53F70)
#define ANMFFGFKDGJ_KHAKOOOKEFB_OFFSET UNITYSDK_OFFSET(0x14C53FF0)
#define ANMFFGFKDGJ_KJIEIPMEHON_OFFSET UNITYSDK_OFFSET(0x14C4DF50)
#define ANMFFGFKDGJ_LAMPHBAAAIO_OFFSET UNITYSDK_OFFSET(0x14C4E3D0)
#define ANMFFGFKDGJ_MBJLDJBFIFF_OFFSET UNITYSDK_OFFSET(0x14C4D7F0)
#define ANMFFGFKDGJ_ODNLCOLDKOO_OFFSET UNITYSDK_OFFSET(0x14C4DD80)
#define ANMFFGFKDGJ_OKHBOPGGFPK_OFFSET UNITYSDK_OFFSET(0x14C4E4E0)
#define ANMFFGFKDGJ_OOMHFMJFLOE_OFFSET UNITYSDK_OFFSET(0x14C4DD20)
#define ANMFFGFKDGJ_PACKJEKCLLF_OFFSET UNITYSDK_OFFSET(0x14C53F60)
#define ANMFFGFKDGJ_PDCCJCNCEPA_OFFSET UNITYSDK_OFFSET(0x14C4DD00)
#define ANMFFGFKDGJ_PJBEKIFCOHF_1_OFFSET UNITYSDK_OFFSET(0x14C4F490)
#define ANMFFGFKDGJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C4D3A0)
#define ANMFFGFKDGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4CAB0)

inline static constexpr unsigned int ANMFFGFKDGJ_TypeDefinitionIndex = 73211;

class ANMFFGFKDGJ : public ::System::Object
{
public:
	static ::System::String** StaticGet_AKLEHPNIPGK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ANMFFGFKDGJ_TypeDefinitionIndex)->GetStaticField(0x51880);
	}
	static ::UnityEngine::Vector3* StaticGet_LOGKCDDFCPB()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(ANMFFGFKDGJ_TypeDefinitionIndex)->GetStaticField(0x14180);
	}
	::UnityEngine::Material* KPHELJEMBIJ; // 0x10
	::MoleMole::Config::ConfigHollowChessboard* LJPJINFNOOF; // 0x18
	::UnityEngine::GameObject* _FIGGFDLAOLF_k__BackingField; // 0x20
	::System::String* _HGFKJJIDNGL_k__BackingField; // 0x28
	::UnityEngine::MeshRenderer* FMHANLNLGND; // 0x30
	::UnityEngine::GameObject* CFCJEAOOOGG; // 0x38
	::System::Func_2<::System::Object*, ::UnityEngine::RenderTexture*>* BFOKFNMIOKF; // 0x40
	::System::Action_2<::System::String*, ::UnityEngine::GameObject*>* NDKCLNCEKFF; // 0x48
	::UnityEngine::Material* HGEIMIDIAJF; // 0x50
	::MoleMole::UIHollowChessPieceEffectAttachPoint* GADCDOPJIAO; // 0x58
	::MoleMole::IVideoPlayer* _BBGOMJHIDKD_k__BackingField; // 0x60

	::System::Void _ctor(::UnityEngine::GameObject* DKFBONNHPPO, ::System::String* INPNKELHPLJ, ::UnityEngine::Transform* ICPIPBJBEJL, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>* FPJMLLLKGEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ__CTOR_OFFSET))(this, DKFBONNHPPO, INPNKELHPLJ, ICPIPBJBEJL, FPJMLLLKGEB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANMFFGFKDGJ__CCTOR_OFFSET))();
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void Destructor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_DESTRUCTOR_OFFSET))(this);
	}

	::System::Void COLCLNJIOAG(::UnityEngine::Vector3 GIKMFNIBIMG, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_COLCLNJIOAG_OFFSET))(this, GIKMFNIBIMG, AKGLNEIJBMM);
	}

	::UnityEngine::Transform* IPMEHIHHIBK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_IPMEHIHHIBK_OFFSET))(this);
	}

	::UnityEngine::Transform* HKMHCMHACNM()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_HKMHCMHACNM_OFFSET))(this);
	}

	::System::Void CGPLNPCJIGF(::System::Func_2<::System::Object*, ::UnityEngine::RenderTexture*>* OAPKKLJBPFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::UnityEngine::RenderTexture*>*))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_CGPLNPCJIGF_OFFSET))(this, OAPKKLJBPFJ);
	}

	::UnityEngine::Vector3 MBJLDJBFIFF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_MBJLDJBFIFF_OFFSET))(this);
	}

	::System::Void FELCOCFAOJE(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_FELCOCFAOJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JPLCENLEEOF(::UnityEngine::Vector3 GIKMFNIBIMG, ::UnityEngine::Quaternion AKGLNEIJBMM, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_JPLCENLEEOF_OFFSET))(this, GIKMFNIBIMG, AKGLNEIJBMM, NFFGCGIEKIO);
	}

	::System::String* PDCCJCNCEPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_PDCCJCNCEPA_OFFSET))(this);
	}

	::MoleMole::IVideoPlayer* DNDDGHMDFFD()
	{
		return ((::MoleMole::IVideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_DNDDGHMDFFD_OFFSET))(this);
	}

	::UnityEngine::Quaternion HAIMCPCNDAM()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_HAIMCPCNDAM_OFFSET))(this);
	}

	::System::Void OOMHFMJFLOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_OOMHFMJFLOE_OFFSET))(this);
	}

	::System::Void ODNLCOLDKOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_ODNLCOLDKOO_OFFSET))(this);
	}

	::System::Void KJIEIPMEHON(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_KJIEIPMEHON_OFFSET))(this, ONFHHJELJBN);
	}

	::UnityEngine::GameObject* CEBMIMHMPFC(::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::MoleMole::UIHollowChessPieceParticle_AttachPointType))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_CEBMIMHMPFC_OFFSET))(this, LFIFALKGEFI);
	}

	::System::Void LAMPHBAAAIO(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_LAMPHBAAAIO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FNCLNIFOHOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_FNCLNIFOHOL_OFFSET))(this);
	}

	::System::Void OKHBOPGGFPK(::UnityEngine::Texture* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_OKHBOPGGFPK_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void JPLCENLEEOF_1(::ONNJNOGJPJM OPCKJOADPDD, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::ONNJNOGJPJM, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_JPLCENLEEOF_1_OFFSET))(this, OPCKJOADPDD, NFFGCGIEKIO);
	}

	::System::Boolean JDFBMNEPEKO(::IHAEPMIHOOM& NDEAAPFDCND, ::IHAEPMIHOOM& ENIMNEAAHJB, ::MDCPAIJFJHI* EEGDMDMKKDP, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHAEPMIHOOM&, ::IHAEPMIHOOM&, ::MDCPAIJFJHI*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_JDFBMNEPEKO_OFFSET))(this, NDEAAPFDCND, ENIMNEAAHJB, EEGDMDMKKDP, PLLKPHJAIAN);
	}

	::System::Void CIJPKNNOABH(::HMOAHFBGMBO& ENIMNEAAHJB)
	{
		return ((::System::Void(*)(::PVOID, ::HMOAHFBGMBO&))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_CIJPKNNOABH_OFFSET))(this, ENIMNEAAHJB);
	}

	::System::Boolean PJBEKIFCOHF_1(::HMOAHFBGMBO& NDEAAPFDCND, ::HMOAHFBGMBO& ENIMNEAAHJB, ::MDCPAIJFJHI* EEGDMDMKKDP, ::System::Boolean PLLKPHJAIAN, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HMOAHFBGMBO&, ::HMOAHFBGMBO&, ::MDCPAIJFJHI*, ::System::Boolean, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_PJBEKIFCOHF_1_OFFSET))(this, NDEAAPFDCND, ENIMNEAAHJB, EEGDMDMKKDP, PLLKPHJAIAN, NFFGCGIEKIO);
	}

	::System::Void AFHPMAFALOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_AFHPMAFALOM_OFFSET))(this);
	}

	::UnityEngine::GameObject* PACKJEKCLLF()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_PACKJEKCLLF_OFFSET))(this);
	}

	::System::Void KGHKNGJKLBN(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_KGHKNGJKLBN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KHAKOOOKEFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_KHAKOOOKEFB_OFFSET))(this);
	}

	::System::Void FGDPFPGMKCD(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_FGDPFPGMKCD_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void HOEFCHDKLEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFFGFKDGJ_HOEFCHDKLEE_OFFSET))(this);
	}
};
