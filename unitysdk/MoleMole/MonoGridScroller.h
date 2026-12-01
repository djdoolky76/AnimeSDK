#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoGridScroller_GKJKOBOOMIA.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class MonoGridScroller_AGGIOIGDFPC; }
namespace MoleMole { class MonoScrollBar; }
namespace MoleMole { class MonoScrollBarAutoHide; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class ScrollRect; }

#define MOLEMOLE_MONOGRIDSCROLLER_ADDCHILDREN_OFFSET UNITYSDK_OFFSET(0x14F1B0D0)
#define MOLEMOLE_MONOGRIDSCROLLER_CENTERITEMBYINDEXMULTI_OFFSET UNITYSDK_OFFSET(0x14F1E2B0)
#define MOLEMOLE_MONOGRIDSCROLLER_CENTERITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0x14F1DD50)
#define MOLEMOLE_MONOGRIDSCROLLER_CLCFACDGNLN_OFFSET UNITYSDK_OFFSET(0x14F1E8D0)
#define MOLEMOLE_MONOGRIDSCROLLER_DDMDKJGOHCG_OFFSET UNITYSDK_OFFSET(0x14F228D0)
#define MOLEMOLE_MONOGRIDSCROLLER_DHHHLECCJGO_OFFSET UNITYSDK_OFFSET(0x14F1BAD0)
#define MOLEMOLE_MONOGRIDSCROLLER_DLGGLNHDGCN_OFFSET UNITYSDK_OFFSET(0x14F1EE40)
#define MOLEMOLE_MONOGRIDSCROLLER_EDCNKMLLMCC_OFFSET UNITYSDK_OFFSET(0x14F229E0)
#define MOLEMOLE_MONOGRIDSCROLLER_GETGRIDREALCHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x14F216E0)
#define MOLEMOLE_MONOGRIDSCROLLER_GETITEMDICT_OFFSET UNITYSDK_OFFSET(0x14F21110)
#define MOLEMOLE_MONOGRIDSCROLLER_GETITEMTRANSBYINDEX_OFFSET UNITYSDK_OFFSET(0x14F1F040)
#define MOLEMOLE_MONOGRIDSCROLLER_GETMAXITEMCOUNTWITHOUSCROLL_OFFSET UNITYSDK_OFFSET(0x14F1F120)
#define MOLEMOLE_MONOGRIDSCROLLER_GETNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x14F1D630)
#define MOLEMOLE_MONOGRIDSCROLLER_GETPERFECTSHOWITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x14F1F170)
#define MOLEMOLE_MONOGRIDSCROLLER_GETSHOWITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x14F1F1C0)
#define MOLEMOLE_MONOGRIDSCROLLER_GET_GRIDLAYOUT_OFFSET UNITYSDK_OFFSET(0x14F22280)
#define MOLEMOLE_MONOGRIDSCROLLER_GET_ITEMSIZE_OFFSET UNITYSDK_OFFSET(0x14F1AD00)
#define MOLEMOLE_MONOGRIDSCROLLER_GHHGCNIFFEK_OFFSET UNITYSDK_OFFSET(0x14F1E930)
#define MOLEMOLE_MONOGRIDSCROLLER_HMIEEJPNIFJ_OFFSET UNITYSDK_OFFSET(0x14F1FD40)
#define MOLEMOLE_MONOGRIDSCROLLER_INIT_OFFSET UNITYSDK_OFFSET(0x14F1AD30)
#define MOLEMOLE_MONOGRIDSCROLLER_ISCHILDPARTIALLYINVISIBLE_OFFSET UNITYSDK_OFFSET(0x14F21150)
#define MOLEMOLE_MONOGRIDSCROLLER_KCCIGGLBKEJ_OFFSET UNITYSDK_OFFSET(0x14F1BD20)
#define MOLEMOLE_MONOGRIDSCROLLER_KIELLAEENNB_OFFSET UNITYSDK_OFFSET(0x14F22AE0)
#define MOLEMOLE_MONOGRIDSCROLLER_LBOHAKKOPDM_OFFSET UNITYSDK_OFFSET(0x14F22430)
#define MOLEMOLE_MONOGRIDSCROLLER_LEFTMOVEITEM_OFFSET UNITYSDK_OFFSET(0x14F1F6C0)
#define MOLEMOLE_MONOGRIDSCROLLER_LIECAJEBPFO_OFFSET UNITYSDK_OFFSET(0x14F22AD0)
#define MOLEMOLE_MONOGRIDSCROLLER_LIMJBOLAKPO_OFFSET UNITYSDK_OFFSET(0x14F1CEF0)
#define MOLEMOLE_MONOGRIDSCROLLER_MGKOGKEOKIO_OFFSET UNITYSDK_OFFSET(0x14F1FEC0)
#define MOLEMOLE_MONOGRIDSCROLLER_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14F1B890)
#define MOLEMOLE_MONOGRIDSCROLLER_MLCPLCIDGPE_OFFSET UNITYSDK_OFFSET(0x14F1C990)
#define MOLEMOLE_MONOGRIDSCROLLER_NJOGGOEIHBB_OFFSET UNITYSDK_OFFSET(0x14F1D1F0)
#define MOLEMOLE_MONOGRIDSCROLLER_NMCADDJGLAI_OFFSET UNITYSDK_OFFSET(0x14F1FB20)
#define MOLEMOLE_MONOGRIDSCROLLER_NPFFDHMEJLD_OFFSET UNITYSDK_OFFSET(0x14F1B330)
#define MOLEMOLE_MONOGRIDSCROLLER_OCJLCCMEAOA_OFFSET UNITYSDK_OFFSET(0x14F1BF40)
#define MOLEMOLE_MONOGRIDSCROLLER_OCPOBOBCCLC_OFFSET UNITYSDK_OFFSET(0x14F1D800)
#define MOLEMOLE_MONOGRIDSCROLLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x14F20E60)
#define MOLEMOLE_MONOGRIDSCROLLER_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x14F1DFE0)
#define MOLEMOLE_MONOGRIDSCROLLER_OPPINAFDKOJ_OFFSET UNITYSDK_OFFSET(0x14F1B030)
#define MOLEMOLE_MONOGRIDSCROLLER_PLNNKMJHMCB_OFFSET UNITYSDK_OFFSET(0x14F1E3D0)
#define MOLEMOLE_MONOGRIDSCROLLER_REFRESHCURRENTBYINDEX_OFFSET UNITYSDK_OFFSET(0x14F1D510)
#define MOLEMOLE_MONOGRIDSCROLLER_REFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0x14F1B660)
#define MOLEMOLE_MONOGRIDSCROLLER_REFRESHINDEXSET_OFFSET UNITYSDK_OFFSET(0x14F1EC00)
#define MOLEMOLE_MONOGRIDSCROLLER_REMOVECHILDREN_OFFSET UNITYSDK_OFFSET(0x14F1B1D0)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOBEGIN_OFFSET UNITYSDK_OFFSET(0x14F1DB60)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x14F1DC60)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTONEXTITEM_OFFSET UNITYSDK_OFFSET(0x14F1DAF0)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTONEXTPAGEWITHANIMATION_OFFSET UNITYSDK_OFFSET(0x14F1E350)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTONEXTPAGE_OFFSET UNITYSDK_OFFSET(0x14F1DA10)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOPREITEM_OFFSET UNITYSDK_OFFSET(0x14F1DA80)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOPREVPAGEWITHANIMATION_OFFSET UNITYSDK_OFFSET(0x14F1E6C0)
#define MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOPREVPAGE_OFFSET UNITYSDK_OFFSET(0x14F1D790)
#define MOLEMOLE_MONOGRIDSCROLLER_SETNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x14F1D6B0)
#define MOLEMOLE_MONOGRIDSCROLLER_TURNSCROLLON_OFFSET UNITYSDK_OFFSET(0x14F1FA90)
#define MOLEMOLE_MONOGRIDSCROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14F1E740)
#define MOLEMOLE_MONOGRIDSCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F22290)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGridScroller_TypeDefinitionIndex = 70136;

	class MonoGridScroller : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* itemPrefab; // 0x18
		::UnityEngine::RectTransform* grid; // 0x20
		::MoleMole::MonoGridScroller_GKJKOBOOMIA moveType; // 0x28
		::System::Byte _padding0[0x4];
		::MoleMole::MonoScrollBarAutoHide* scrollBarAutoHide; // 0x30
		::MoleMole::MonoScrollBar* scrollBar; // 0x38
		::System::String* scrollAudioPatternName; // 0x40
		::System::Boolean stretchCellSize; // 0x48
		::System::Boolean centerContent; // 0x49
		::System::Boolean autoPivot; // 0x4A
		::System::Boolean isGridEnable; // 0x4B
		::System::Boolean isOverrideItemSizeForSwap; // 0x4C
		::System::Byte _padding1[0x3];
		::System::Single overrideItemSizeForSwap; // 0x50
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* DANDDDELNCP; // 0x58
		::System::Collections::Generic::List_1<::System::Int32>* JABNKNDLAIJ; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* BMKEJOCLCMA; // 0x68
		::MoleMole::MonoGridScroller_AGGIOIGDFPC* DCFLEOALELK; // 0x70
		::MoleMole::MonoGridScroller_AGGIOIGDFPC* NLFFNGMKPIC; // 0x78
		::System::Boolean KMMKOFKJDPF; // 0x80
		::System::Boolean MOKJJOOEDIN; // 0x81
		::System::Byte _padding3[0x2];
		::System::Int32 BJBOBFDDMLF; // 0x84
		::System::Single scrollSpeed; // 0x88
		::System::Boolean IJKIFPNAPDD; // 0x8C
		::System::Byte _padding4[0x3];
		::System::Single KHKBMKJADHF; // 0x90
		::System::Single LIKAGDDNLLD; // 0x94
		::System::Int32 OPIIKMHJCHL; // 0x98
		::System::Boolean optLoadVisibleItems; // 0x9C
		::System::Boolean optEnableAsyncLoadItems; // 0x9D
		::System::Byte _padding5[0x2];
		::System::Int32 _itemCount; // 0xA0
		::System::Int32 _transCount; // 0xA4
		::System::Int32 _col; // 0xA8
		::System::Int32 _row; // 0xAC
		::UnityEngine::Rect _scrollerRect; // 0xB0
		::UnityEngine::Vector2 _cellSize; // 0xC0
		::UnityEngine::Vector2 _spacing; // 0xC8
		::UnityEngine::UI::ScrollRect* _scroller; // 0xD0
		::UnityEngine::UI::GridLayoutGroup* _layout; // 0xD8
		::UnityEngine::Vector2 _padding; // 0xE0
		::System::Single _bottom; // 0xE8
		::System::Single _right; // 0xEC
		::System::Boolean HGNGHBCAOFH; // 0xF0
		::System::Byte _padding6[0x3];
		::System::Int32 SURPLUS_COUNT; // 0xF4
		::System::Boolean PHDAIKBNGOI; // 0xF8
		::System::Boolean DHJIGGPHMFM; // 0xF9

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_ItemSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GET_ITEMSIZE_OFFSET))(this);
		}

		::System::Void Init(::MoleMole::MonoGridScroller_AGGIOIGDFPC* NMIKMJMNIEP, ::System::Int32 ACDJLBJAJEE, ::System::Nullable_1<::UnityEngine::Vector2> EMFIKDHENOE, ::System::Boolean CLDPNFDCEJC, ::System::Boolean JKAJJBFDLKN, ::System::Boolean GNGFFFOOJFP, ::System::Int32 AOHHAIEFLFC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGridScroller_AGGIOIGDFPC*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_INIT_OFFSET))(this, NMIKMJMNIEP, ACDJLBJAJEE, EMFIKDHENOE, CLDPNFDCEJC, JKAJJBFDLKN, GNGFFFOOJFP, AOHHAIEFLFC);
		}

		::System::Void RefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_REFRESHCURRENT_OFFSET))(this);
		}

		::System::Void RefreshCurrentByIndex(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_REFRESHCURRENTBYINDEX_OFFSET))(this, BIOCAHKFBAA);
		}

		::UnityEngine::Vector2 GetNormalizedPosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GETNORMALIZEDPOSITION_OFFSET))(this);
		}

		::System::Void SetNormalizedPosition(::UnityEngine::Vector2 EMFIKDHENOE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SETNORMALIZEDPOSITION_OFFSET))(this, EMFIKDHENOE);
		}

		::System::Void ScrollToPrevPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOPREVPAGE_OFFSET))(this);
		}

		::System::Void ScrollToNextPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTONEXTPAGE_OFFSET))(this);
		}

		::System::Void ScrollToPreItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOPREITEM_OFFSET))(this);
		}

		::System::Void ScrollToNextItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTONEXTITEM_OFFSET))(this);
		}

		::System::Void ScrollToBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOBEGIN_OFFSET))(this);
		}

		::System::Void ScrollToEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOEND_OFFSET))(this);
		}

		::System::Void CenterItemByIndex(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_CENTERITEMBYINDEX_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void CenterItemByIndexMulti(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_CENTERITEMBYINDEXMULTI_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void ScrollToNextPageWithAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTONEXTPAGEWITHANIMATION_OFFSET))(this);
		}

		::System::Void ScrollToPrevPageWithAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_SCROLLTOPREVPAGEWITHANIMATION_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void AddChildren(::System::Int32 FNEDLMGPLJN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_ADDCHILDREN_OFFSET))(this, FNEDLMGPLJN);
		}

		::System::Void RemoveChildren(::System::Int32 OHDAPKNEGFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_REMOVECHILDREN_OFFSET))(this, OHDAPKNEGFN);
		}

		::UnityEngine::Transform* GetItemTransByIndex(::System::Int32 BIOCAHKFBAA)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GETITEMTRANSBYINDEX_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Int32 GetMaxItemCountWithouScroll()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GETMAXITEMCOUNTWITHOUSCROLL_OFFSET))(this);
		}

		::System::Int32 GetPerfectShowItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GETPERFECTSHOWITEMCOUNT_OFFSET))(this);
		}

		::System::Single GetShowItemCount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GETSHOWITEMCOUNT_OFFSET))(this);
		}

		::System::Void LeftMoveItem(::System::Int32 JDPOLGFGGPD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_LEFTMOVEITEM_OFFSET))(this, JDPOLGFGGPD);
		}

		::System::Void TurnScrollOn(::System::Boolean KDJKMAEFEGD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_TURNSCROLLON_OFFSET))(this, KDJKMAEFEGD);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 EMFIKDHENOE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_ONVALUECHANGED_OFFSET))(this, EMFIKDHENOE);
		}

		::System::Void RefreshIndexSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_REFRESHINDEXSET_OFFSET))(this);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* GetItemDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GETITEMDICT_OFFSET))(this);
		}

		::System::Boolean IsChildPartiallyInvisible(::System::Int32 BIOCAHKFBAA, ::System::Single DFKBLIEDMFC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_ISCHILDPARTIALLYINVISIBLE_OFFSET))(this, BIOCAHKFBAA, DFKBLIEDMFC);
		}

		::System::Int32 GetGridRealChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GETGRIDREALCHILDCOUNT_OFFSET))(this);
		}

		::UnityEngine::UI::GridLayoutGroup* get_GridLayout()
		{
			return ((::UnityEngine::UI::GridLayoutGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GET_GRIDLAYOUT_OFFSET))(this);
		}

		::System::Void PLNNKMJHMCB(::System::Single AJGEIPNHMJD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_PLNNKMJHMCB_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Void OCPOBOBCCLC(::System::Single AJGEIPNHMJD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_OCPOBOBCCLC_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Void DHHHLECCJGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_DHHHLECCJGO_OFFSET))(this);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_MJPNJNDNLIE_OFFSET))(this);
		}

		::System::Void LBOHAKKOPDM(::System::Int32 KNIJMGMHKNA, ::System::Int32 GPMPDIGCOMM, ::System::Int32 GGPDKELEIFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_LBOHAKKOPDM_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, GGPDKELEIFN);
		}

		::System::Void NPFFDHMEJLD(::System::Nullable_1<::UnityEngine::Vector2> EMFIKDHENOE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_NPFFDHMEJLD_OFFSET))(this, EMFIKDHENOE);
		}

		::System::Void OPPINAFDKOJ(::MoleMole::MonoGridScroller_AGGIOIGDFPC* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGridScroller_AGGIOIGDFPC*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_OPPINAFDKOJ_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void GHHGCNIFFEK(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_GHHGCNIFFEK_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void MGKOGKEOKIO(::System::Int32 LJGLALMCABP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_MGKOGKEOKIO_OFFSET))(this, LJGLALMCABP);
		}

		::System::Void OCJLCCMEAOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_OCJLCCMEAOA_OFFSET))(this);
		}

		::System::Void EDCNKMLLMCC(::UnityEngine::RectTransform* IJOOCEHGGNP, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_EDCNKMLLMCC_OFFSET))(this, IJOOCEHGGNP, BIOCAHKFBAA);
		}

		::System::Void DLGGLNHDGCN(::System::Int32 FNAFPLLBPPB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_DLGGLNHDGCN_OFFSET))(this, FNAFPLLBPPB);
		}

		::System::Void HMIEEJPNIFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_HMIEEJPNIFJ_OFFSET))(this);
		}

		::UnityEngine::Vector2 DDMDKJGOHCG(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Vector2 DKMPFCGALJJ)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_DDMDKJGOHCG_OFFSET))(this, BIOCAHKFBAA, DKMPFCGALJJ);
		}

		::System::Void MLCPLCIDGPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_MLCPLCIDGPE_OFFSET))(this);
		}

		::MoleMole::MonoGridScroller_AGGIOIGDFPC* LIECAJEBPFO()
		{
			return ((::MoleMole::MonoGridScroller_AGGIOIGDFPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_LIECAJEBPFO_OFFSET))(this);
		}

		::System::Boolean LIMJBOLAKPO(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_LIMJBOLAKPO_OFFSET))(this, BIOCAHKFBAA);
		}

		::UnityEngine::RectTransform* NJOGGOEIHBB(::System::Int32 BIOCAHKFBAA)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_NJOGGOEIHBB_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void NMCADDJGLAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_NMCADDJGLAI_OFFSET))(this);
		}

		::System::Int32 CLCFACDGNLN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_CLCFACDGNLN_OFFSET))(this);
		}

		::System::Void KCCIGGLBKEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_KCCIGGLBKEJ_OFFSET))(this);
		}

		::System::Void KIELLAEENNB(::UnityEngine::Transform* PNMMNDFPELC, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRIDSCROLLER_KIELLAEENNB_OFFSET))(this, PNMMNDFPELC, BIOCAHKFBAA);
		}
	};
}
