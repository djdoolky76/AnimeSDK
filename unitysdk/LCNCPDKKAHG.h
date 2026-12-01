#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Battle/NPCSinglePlayableAnimLayer.h"
#include "unitysdk/UnityEngine/Animations/AnimationLayerMixerPlayable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/PlayableOutput.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class PFILCGJMBMP;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AvatarMask; }

#define LCNCPDKKAHG_CNMGPHFCJEP_OFFSET UNITYSDK_OFFSET(0x1975B280)
#define LCNCPDKKAHG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1975D060)
#define LCNCPDKKAHG_FEBDKECEGFJ_OFFSET UNITYSDK_OFFSET(0x1975D860)
#define LCNCPDKKAHG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1975BB50)
#define LCNCPDKKAHG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1975CF60)
#define LCNCPDKKAHG_HFMGPOHPPJJ_OFFSET UNITYSDK_OFFSET(0x1975C490)
#define LCNCPDKKAHG_JCOOFBNBAHO_OFFSET UNITYSDK_OFFSET(0x1975CC10)
#define LCNCPDKKAHG_JKMNHAIFKNB_OFFSET UNITYSDK_OFFSET(0x1975BF10)
#define LCNCPDKKAHG_NBAHFFFIJJG_1_OFFSET UNITYSDK_OFFSET(0x1975DEE0)
#define LCNCPDKKAHG_NBAHFFFIJJG_OFFSET UNITYSDK_OFFSET(0x1975D0F0)
#define LCNCPDKKAHG_NFMCJEOOPCF_1_OFFSET UNITYSDK_OFFSET(0x1975D5B0)
#define LCNCPDKKAHG_NFMCJEOOPCF_2_OFFSET UNITYSDK_OFFSET(0x1975D7D0)
#define LCNCPDKKAHG_NFMCJEOOPCF_OFFSET UNITYSDK_OFFSET(0x1975BCB0)
#define LCNCPDKKAHG_NFPLCCFLHBA_OFFSET UNITYSDK_OFFSET(0x1975CEF0)
#define LCNCPDKKAHG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1975B230)
#define LCNCPDKKAHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1975BBA0)
#define LCNCPDKKAHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1975BC20)

inline static constexpr unsigned int LCNCPDKKAHG_TypeDefinitionIndex = 96450;

class LCNCPDKKAHG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 NOGJEMFGMMC = 0x1; // 0x0
	// static const ::System::Int32 BOBIFDBMEIA = 0x0; // 0x0
	// static const ::System::Int32 GKFMDAILGAI = 0x1; // 0x0
	// static const ::MoleMole::Battle::NPCSinglePlayableAnimLayer HEAODAAOLDD = 0x0; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x5C; // 0x0
	::UnityEngine::Animator* BCMOKKOLMGA; // 0x48
	::System::Collections::Generic::List_1<::PFILCGJMBMP*>* EKGFANIGGAG; // 0x50
	::UnityEngine::Playables::PlayableGraph LEGMNDAFIMF; // 0x58
	::System::Int32 AMHALIFMMPG; // 0x68
	::System::Boolean LPOKHEIAKDK; // 0x6C
	::System::Boolean IOFLEMPCAKE; // 0x6D
	::System::Boolean PAGNEOGJELL; // 0x6E
	::System::Byte _padding0[0x1];
	::UnityEngine::Playables::PlayableOutput HGFKEPKCOAO; // 0x70
	::System::Int32 GDJFGNIDLFA; // 0x80
	::System::Single BFEFIKHHNGN; // 0x84
	::UnityEngine::Animations::AnimationLayerMixerPlayable FIADIFAFHLC; // 0x88
	::System::Single GKJHANPCINB; // 0x98
	::System::Single GBJOCMMJHLM; // 0x9C
	::UnityEngine::Playables::PlayableOutput MOPPIENNLIP; // 0xA0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCNCPDKKAHG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_GETCLASSID_OFFSET))(this);
	}

	::System::Void NFMCJEOOPCF(::Foundation::AssetPath MKHHNNHPKDG, ::MoleMole::Battle::NPCSinglePlayableAnimLayer IDHKCLCPPFK, ::UnityEngine::AvatarMask* CGDAOAOOGNJ, ::System::Single OBPLAFCJFFD, ::System::Boolean DCMMPOAFNPD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Battle::NPCSinglePlayableAnimLayer, ::UnityEngine::AvatarMask*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_NFMCJEOOPCF_OFFSET))(this, MKHHNNHPKDG, IDHKCLCPPFK, CGDAOAOOGNJ, OBPLAFCJFFD, DCMMPOAFNPD);
	}

	::UnityEngine::Animator* JCOOFBNBAHO()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_JCOOFBNBAHO_OFFSET))(this);
	}

	::System::Void NFPLCCFLHBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_NFPLCCFLHBA_OFFSET))(this);
	}

	static ::LCNCPDKKAHG* GNKOMIEMKDG()
	{
		return ((::LCNCPDKKAHG*(*)())((::PBYTE)hIl2Cpp + LCNCPDKKAHG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void HFMGPOHPPJJ(::UnityEngine::AnimationClip* JBDHCNJNCPL, ::Foundation::AssetRequestHandle FDCFMLCKNLD, ::MoleMole::Battle::NPCSinglePlayableAnimLayer IDHKCLCPPFK, ::UnityEngine::AvatarMask* CGDAOAOOGNJ, ::System::Single OBPLAFCJFFD, ::System::Boolean DCMMPOAFNPD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::Foundation::AssetRequestHandle, ::MoleMole::Battle::NPCSinglePlayableAnimLayer, ::UnityEngine::AvatarMask*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_HFMGPOHPPJJ_OFFSET))(this, JBDHCNJNCPL, FDCFMLCKNLD, IDHKCLCPPFK, CGDAOAOOGNJ, OBPLAFCJFFD, DCMMPOAFNPD);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void NBAHFFFIJJG(::MoleMole::Battle::NPCSinglePlayableAnimLayer IDHKCLCPPFK, ::System::Single OBPLAFCJFFD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::NPCSinglePlayableAnimLayer, ::System::Single))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_NBAHFFFIJJG_OFFSET))(this, IDHKCLCPPFK, OBPLAFCJFFD);
	}

	::System::Void JKMNHAIFKNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_JKMNHAIFKNB_OFFSET))(this);
	}

	::System::Void CNMGPHFCJEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_CNMGPHFCJEP_OFFSET))(this);
	}

	::System::Void NFMCJEOOPCF_1(::UnityEngine::AnimationClip* JBDHCNJNCPL, ::MoleMole::Battle::NPCSinglePlayableAnimLayer IDHKCLCPPFK, ::UnityEngine::AvatarMask* CGDAOAOOGNJ, ::System::Single OBPLAFCJFFD, ::System::Boolean DCMMPOAFNPD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::MoleMole::Battle::NPCSinglePlayableAnimLayer, ::UnityEngine::AvatarMask*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_NFMCJEOOPCF_1_OFFSET))(this, JBDHCNJNCPL, IDHKCLCPPFK, CGDAOAOOGNJ, OBPLAFCJFFD, DCMMPOAFNPD);
	}

	::System::Void NFMCJEOOPCF_2(::Foundation::AssetPath MKHHNNHPKDG, ::System::Single OBPLAFCJFFD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::System::Single))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_NFMCJEOOPCF_2_OFFSET))(this, MKHHNNHPKDG, OBPLAFCJFFD);
	}

	::System::Void FEBDKECEGFJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_FEBDKECEGFJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NBAHFFFIJJG_1(::System::Single OBPLAFCJFFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LCNCPDKKAHG_NBAHFFFIJJG_1_OFFSET))(this, OBPLAFCJFFD);
	}
};
