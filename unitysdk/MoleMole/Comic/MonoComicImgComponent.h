#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Comic/MonoComicKeyEventBase.h"
#include "unitysdk/MoleMole/ComicImgPart.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class ComicImgStyle; }
namespace MoleMole { class ComicPartInfo; }
namespace MoleMole { class ComicScreenInfo; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Timeline { class SplitScreenEvent; }

#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_AMBHEEGFHDB_OFFSET UNITYSDK_OFFSET(0x13E09460)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x13E05A40)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_CLCIGJHHEKA_OFFSET UNITYSDK_OFFSET(0x13E07040)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_DHFGONIFJDO_OFFSET UNITYSDK_OFFSET(0x13E0A880)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_FDKJKFMGMAI_OFFSET UNITYSDK_OFFSET(0x13E08FE0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETBGNODESBYLOCATION_OFFSET UNITYSDK_OFFSET(0x13E08B00)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETIMGDECOROOT_OFFSET UNITYSDK_OFFSET(0x13E0A340)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETIMGMOVEVECTORWHENSPLITSCREEN_OFFSET UNITYSDK_OFFSET(0x13E0A290)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETIMGOBJBYPART_OFFSET UNITYSDK_OFFSET(0x13E08140)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x13E05A20)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GET_SELFGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x13E07D80)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GET_SELFRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13E07F00)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GHPLNKBCAGD_OFFSET UNITYSDK_OFFSET(0x13E0AAE0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GJDMCAMFPML_OFFSET UNITYSDK_OFFSET(0x13E072A0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_HJCICCJFECH_OFFSET UNITYSDK_OFFSET(0x13E06990)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_IFHCOIOCMNL_OFFSET UNITYSDK_OFFSET(0x13E0A7D0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_IMPBDEGMFCE_OFFSET UNITYSDK_OFFSET(0x13E0A9F0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_INITBYSTYLECONFIG_OFFSET UNITYSDK_OFFSET(0x13E07230)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_ISPLAYINGANIMATION_OFFSET UNITYSDK_OFFSET(0x13E08C60)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_LONGDCKDLOJ_OFFSET UNITYSDK_OFFSET(0x13E0A3C0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_MHILAGJGDHH_OFFSET UNITYSDK_OFFSET(0x13E0A470)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_NHIECCKMHOM_OFFSET UNITYSDK_OFFSET(0x13E06E10)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13E080F0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RECORDNODESFORCURTAIN_OFFSET UNITYSDK_OFFSET(0x13E099F0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RESETCURTAINSTATETODEFAULT_OFFSET UNITYSDK_OFFSET(0x13E09D20)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0x13E05CB0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RESET_OFFSET UNITYSDK_OFFSET(0x13E071E0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SAMESTYLE_OFFSET UNITYSDK_OFFSET(0x13E08090)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SETIMAGELIST_OFFSET UNITYSDK_OFFSET(0x13E08280)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x13E05A30)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SIMULATEANIMPROGRESSFOROUTER_OFFSET UNITYSDK_OFFSET(0x13E0A2E0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_STARTCOMICANIMATION_OFFSET UNITYSDK_OFFSET(0x13E08CB0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_STARTCURTAINANIMATION_OFFSET UNITYSDK_OFFSET(0x13E09C70)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_TRIGGERWHENSPLITSCREENFINISH_OFFSET UNITYSDK_OFFSET(0x13E098E0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x13E05AE0)
#define MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13E0A600)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int MonoComicImgComponent_TypeDefinitionIndex = 50301;

	class MonoComicImgComponent : public ::MoleMole::Comic::MonoComicKeyEventBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::ComicImgPart>* MGGCOCKPNNC; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* NDMHNIGKKGO; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* MHFNHHJKENO; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* GLNJMKEPCNP; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* CIFEMACPAIA; // 0x70
		::UnityEngine::Transform* EKNIDBPEELP; // 0x78
		::UnityEngine::Transform* NJOHJODOBJH; // 0x80
		::UnityEngine::CanvasGroup* DLJPPGPJKLD; // 0x88
		::MoleMole::ComicImgStyle* HBJOMBHDEDL; // 0x90
		::System::Collections::Generic::List_1<::MoleMole::ComicScreenInfo*>* GJJFJGNCPHE; // 0x98
		::System::Collections::Generic::List_1<::System::Object*>* INNIMFLLDGL; // 0xA0
		::System::Collections::Generic::Dictionary_2<::MoleMole::ComicImgPart, ::UnityEngine::Vector2>* HNKJDEAJEDC; // 0xA8
		::System::Collections::Generic::HashSet_1<::MoleMole::ComicImgPart>* GJGFHAMGNNA; // 0xB0
		::System::Boolean AMNNBNIKGPA; // 0xB8
		::System::Byte _padding0[0x7];
		::UnityEngine::AnimationCurve* OINIOLJOFJI; // 0xC0
		::MoleMole::ComicScreenInfo* LLLLICJAOEA; // 0xC8
		::System::Action* LJBIPOHOODF; // 0xD0
		::System::String* MLGKMNGCEKL; // 0xD8
		::UnityEngine::GameObject* FMCGPINOEPE; // 0xE0
		::System::Collections::Generic::List_1<::MoleMole::ComicPartInfo*>* FALNKFMHAMJ; // 0xE8
		::System::Collections::Generic::List_1<::System::Object*>* LPKKEOGJNBO; // 0xF0
		::System::Collections::Generic::List_1<::MoleMole::ComicPartInfo*>* OCFPKKEMCGB; // 0xF8
		::System::Single HNGKOICGBCA; // 0x100
		::System::Boolean NMOJEJAJJLD; // 0x104
		::System::Byte _padding1[0x3];
		::System::Single ELGGDKBINAE; // 0x108
		::System::Single IDFLFBBBDIO; // 0x10C
		::System::Boolean NAMLPNHCIBO; // 0x110
		::System::Boolean ADFOLLIOKOA; // 0x111
		::System::Byte _padding2[0x2];
		::System::Single CBKMMJABGBI; // 0x114
		::System::Single IGEEBJGAFAE; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::String* get_AssetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Void set_AssetPath(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SET_ASSETPATH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateTime(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_UPDATETIME_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void ResetToDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RESETTODEFAULT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RESET_OFFSET))(this);
		}

		::System::Void InitByStyleConfig(::MoleMole::ComicImgStyle* IJEHLDGPCCN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ComicImgStyle*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_INITBYSTYLECONFIG_OFFSET))(this, IJEHLDGPCCN);
		}

		::UnityEngine::GameObject* get_SelfGameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GET_SELFGAMEOBJECT_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_SelfRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GET_SELFRECTTRANSFORM_OFFSET))(this);
		}

		::System::Boolean SameStyle(::MoleMole::ComicImgStyle* EMMINOEFLIC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ComicImgStyle*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SAMESTYLE_OFFSET))(this, EMMINOEFLIC);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Transform* GetImgObjByPart(::MoleMole::ComicImgPart JEPOOIFOLPK)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::MoleMole::ComicImgPart))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETIMGOBJBYPART_OFFSET))(this, JEPOOIFOLPK);
		}

		::System::Void SetImageList(::System::Collections::Generic::List_1<::System::Object*>* INNIMFLLDGL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SETIMAGELIST_OFFSET))(this, INNIMFLLDGL);
		}

		::System::Void GetBGNodesByLocation(::MoleMole::ComicImgPart JEPOOIFOLPK, ::UnityEngine::Transform*& CLJOKEGJOEO, ::UnityEngine::Transform*& IOMBGLLGGKN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ComicImgPart, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETBGNODESBYLOCATION_OFFSET))(this, JEPOOIFOLPK, CLJOKEGJOEO, IOMBGLLGGKN);
		}

		::System::Boolean IsPlayingAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_ISPLAYINGANIMATION_OFFSET))(this);
		}

		::System::Void StartComicAnimation(::UnityEngine::Timeline::SplitScreenEvent* BKDLJCAMPAO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::SplitScreenEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_STARTCOMICANIMATION_OFFSET))(this, BKDLJCAMPAO);
		}

		::System::Void TriggerWhenSplitScreenFinish(::System::Action* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_TRIGGERWHENSPLITSCREENFINISH_OFFSET))(this, AJICOLNMHCO);
		}

		::System::Void RecordNodesForCurtain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RECORDNODESFORCURTAIN_OFFSET))(this);
		}

		::System::Void StartCurtainAnimation(::System::Single DHPBGENPFDH, ::System::Single EPCBPPMKHOM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_STARTCURTAINANIMATION_OFFSET))(this, DHPBGENPFDH, EPCBPPMKHOM);
		}

		::System::Void ResetCurtainStateToDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_RESETCURTAINSTATETODEFAULT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::ComicPartInfo*>* GetImgMoveVectorWhenSplitScreen()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::ComicPartInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETIMGMOVEVECTORWHENSPLITSCREEN_OFFSET))(this);
		}

		::System::Void SimulateAnimProgressForOuter(::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_SIMULATEANIMPROGRESSFOROUTER_OFFSET))(this, DFIICEFONJO);
		}

		::UnityEngine::RectTransform* GetImgDecoRoot(::System::Boolean ECOCLEGENHH, ::MoleMole::ComicImgPart DBGNLKBKAGL, ::System::Int32 IDHKCLCPPFK)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Boolean, ::MoleMole::ComicImgPart, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GETIMGDECOROOT_OFFSET))(this, ECOCLEGENHH, DBGNLKBKAGL, IDHKCLCPPFK);
		}

		::System::Void IFHCOIOCMNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_IFHCOIOCMNL_OFFSET))(this);
		}

		::System::Void AMBHEEGFHDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_AMBHEEGFHDB_OFFSET))(this);
		}

		::UnityEngine::RectTransform* DHFGONIFJDO(::UnityEngine::Transform* MFGFJLOLGMP)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_DHFGONIFJDO_OFFSET))(this, MFGFJLOLGMP);
		}

		::System::Void FDKJKFMGMAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_FDKJKFMGMAI_OFFSET))(this);
		}

		::UnityEngine::RectTransform* MHILAGJGDHH(::MoleMole::ComicImgPart DBGNLKBKAGL, ::System::Int32 IDHKCLCPPFK)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::MoleMole::ComicImgPart, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_MHILAGJGDHH_OFFSET))(this, DBGNLKBKAGL, IDHKCLCPPFK);
		}

		::System::Void GJDMCAMFPML(::MoleMole::ComicImgStyle* IJEHLDGPCCN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ComicImgStyle*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GJDMCAMFPML_OFFSET))(this, IJEHLDGPCCN);
		}

		::UnityEngine::RectTransform* LONGDCKDLOJ(::System::Int32 IDHKCLCPPFK)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_LONGDCKDLOJ_OFFSET))(this, IDHKCLCPPFK);
		}

		::System::Collections::Generic::List_1<::MoleMole::ComicImgPart>* NHIECCKMHOM()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::ComicImgPart>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_NHIECCKMHOM_OFFSET))(this);
		}

		::UnityEngine::Transform* CLCIGJHHEKA(::UnityEngine::RectTransform* APLOBGNENDK, ::System::Boolean PELABLOEBNG)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_CLCIGJHHEKA_OFFSET))(this, APLOBGNENDK, PELABLOEBNG);
		}

		::System::Boolean IMPBDEGMFCE(::System::Collections::Generic::List_1<::MoleMole::ComicImgPart>* DECAFKGANIK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ComicImgPart>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_IMPBDEGMFCE_OFFSET))(this, DECAFKGANIK);
		}

		::System::Void GHPLNKBCAGD(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_GHPLNKBCAGD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void HJCICCJFECH(::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICIMGCOMPONENT_HJCICCJFECH_OFFSET))(this, DFIICEFONJO);
		}
	};
}
