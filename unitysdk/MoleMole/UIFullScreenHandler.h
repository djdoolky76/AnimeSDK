#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIFullScreenHandler_GHPEDPHLCBA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIFULLSCREENHANDLER_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1D381230)
#define MOLEMOLE_UIFULLSCREENHANDLER_AMIICMIFPBA_OFFSET UNITYSDK_OFFSET(0x1D37FCF0)
#define MOLEMOLE_UIFULLSCREENHANDLER_BKPIDLAAFLB_OFFSET UNITYSDK_OFFSET(0x1D380A90)
#define MOLEMOLE_UIFULLSCREENHANDLER_BMMOBNBOBMF_OFFSET UNITYSDK_OFFSET(0x1D37EEC0)
#define MOLEMOLE_UIFULLSCREENHANDLER_CFLNDMIHHFP_OFFSET UNITYSDK_OFFSET(0x1D37EFB0)
#define MOLEMOLE_UIFULLSCREENHANDLER_CMAFABBCJOE_OFFSET UNITYSDK_OFFSET(0x1D37FC90)
#define MOLEMOLE_UIFULLSCREENHANDLER_CMJEGCBKABH_OFFSET UNITYSDK_OFFSET(0x1D381120)
#define MOLEMOLE_UIFULLSCREENHANDLER_DKCCGOEKPOE_OFFSET UNITYSDK_OFFSET(0x1D37F390)
#define MOLEMOLE_UIFULLSCREENHANDLER_FKIDOCOHDPM_OFFSET UNITYSDK_OFFSET(0x1D37F300)
#define MOLEMOLE_UIFULLSCREENHANDLER_FMLCGOOIGEB_OFFSET UNITYSDK_OFFSET(0x1D380C70)
#define MOLEMOLE_UIFULLSCREENHANDLER_GBJFCALLIKN_OFFSET UNITYSDK_OFFSET(0x1D380D00)
#define MOLEMOLE_UIFULLSCREENHANDLER_HCKFJEAJCOK_OFFSET UNITYSDK_OFFSET(0x1D380E20)
#define MOLEMOLE_UIFULLSCREENHANDLER_HIODMIMGILA_OFFSET UNITYSDK_OFFSET(0x1D37F9D0)
#define MOLEMOLE_UIFULLSCREENHANDLER_HJKHIELJBEF_OFFSET UNITYSDK_OFFSET(0x1D37FD80)
#define MOLEMOLE_UIFULLSCREENHANDLER_IKKMLKDEOKF_OFFSET UNITYSDK_OFFSET(0x1D37EAA0)
#define MOLEMOLE_UIFULLSCREENHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x1D3811F0)
#define MOLEMOLE_UIFULLSCREENHANDLER_LCEIPLIFEMM_OFFSET UNITYSDK_OFFSET(0x1D380380)
#define MOLEMOLE_UIFULLSCREENHANDLER_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1D380D90)
#define MOLEMOLE_UIFULLSCREENHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x1D3812C0)
#define MOLEMOLE_UIFULLSCREENHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x1D3811B0)
#define MOLEMOLE_UIFULLSCREENHANDLER_NGGLFFNCAEJ_OFFSET UNITYSDK_OFFSET(0x1D37F640)
#define MOLEMOLE_UIFULLSCREENHANDLER_OKDALHJGNGN_OFFSET UNITYSDK_OFFSET(0x1D37F420)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONBEFORETRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x1D37EDE0)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1D37ED90)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D37EC40)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D37EB80)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x1D37ECB0)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1D37ED20)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x1D37EA50)
#define MOLEMOLE_UIFULLSCREENHANDLER_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x1D37EBF0)
#define MOLEMOLE_UIFULLSCREENHANDLER_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x1D380F20)
#define MOLEMOLE_UIFULLSCREENHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D37EE30)

namespace MoleMole
{
	inline static constexpr unsigned int UIFullScreenHandler_TypeDefinitionIndex = 42022;

	class UIFullScreenHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::MoleMole::UIFullScreenHandler_GHPEDPHLCBA _axisType; // 0x18
		::System::Single _overDraw; // 0x1C
		::System::Nullable_1<::System::Boolean> HKOKGGDBJBG; // 0x20
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x28
		::System::Boolean NNAPELILLNP; // 0x30
		::System::Boolean BBAPDJIDCPK; // 0x31
		::System::Byte _padding0[0x6];
		::Il2CppArray<::UnityEngine::Vector3>* DIDMHIKPPMJ; // 0x38
		::System::Boolean MBPEOEOMBDF; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnLightweightActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONLIGHTWEIGHTACTIVE_OFFSET))(this);
		}

		::System::Void OnLightweightDeactive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONLIGHTWEIGHTDEACTIVE_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnBeforeTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ONBEFORETRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Boolean BMMOBNBOBMF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_BMMOBNBOBMF_OFFSET))(this);
		}

		::System::Void FKIDOCOHDPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_FKIDOCOHDPM_OFFSET))(this);
		}

		::System::Void DKCCGOEKPOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_DKCCGOEKPOE_OFFSET))(this);
		}

		::System::Void OKDALHJGNGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_OKDALHJGNGN_OFFSET))(this);
		}

		::System::Boolean CMAFABBCJOE(::System::Boolean LNBKILBGNDJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_CMAFABBCJOE_OFFSET))(this, LNBKILBGNDJ);
		}

		::System::Void AMIICMIFPBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_AMIICMIFPBA_OFFSET))(this);
		}

		::System::Boolean NGGLFFNCAEJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_NGGLFFNCAEJ_OFFSET))(this);
		}

		static ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2> HJKHIELJBEF(::UnityEngine::Canvas* DBCJKDDFGCO, ::UnityEngine::RectTransform* CEDHKPOKMKM, ::MoleMole::UIFullScreenHandler_GHPEDPHLCBA GONJPKODCIK, ::System::Single LNGBGOKLDCL, ::System::Boolean KPJKJPJLJCL, ::System::Nullable_1<::UnityEngine::Rect> LEJFIKMPFPB)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>(*)(::UnityEngine::Canvas*, ::UnityEngine::RectTransform*, ::MoleMole::UIFullScreenHandler_GHPEDPHLCBA, ::System::Single, ::System::Boolean, ::System::Nullable_1<::UnityEngine::Rect>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_HJKHIELJBEF_OFFSET))(DBCJKDDFGCO, CEDHKPOKMKM, GONJPKODCIK, LNGBGOKLDCL, KPJKJPJLJCL, LEJFIKMPFPB);
		}

		::System::Void FMLCGOOIGEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_FMLCGOOIGEB_OFFSET))(this);
		}

		::System::Void GBJFCALLIKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_GBJFCALLIKN_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_MBBEMCLONGF_OFFSET))(this);
		}

		static ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2> LCEIPLIFEMM(::UnityEngine::Canvas* DBCJKDDFGCO, ::UnityEngine::RectTransform* CEDHKPOKMKM, ::System::Single LNGBGOKLDCL, ::System::Boolean KPJKJPJLJCL, ::System::Nullable_1<::UnityEngine::Rect> LEJFIKMPFPB)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>(*)(::UnityEngine::Canvas*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Boolean, ::System::Nullable_1<::UnityEngine::Rect>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_LCEIPLIFEMM_OFFSET))(DBCJKDDFGCO, CEDHKPOKMKM, LNGBGOKLDCL, KPJKJPJLJCL, LEJFIKMPFPB);
		}

		static ::System::ValueTuple_2<::System::Int32, ::System::Int32> HCKFJEAJCOK(::System::Boolean KPJKJPJLJCL)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_HCKFJEAJCOK_OFFSET))(KPJKJPJLJCL);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_PIPGMBKPILH_OFFSET))(this);
		}

		::System::Void CMJEGCBKABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_CMJEGCBKABH_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_KOEALHKEBBF_OFFSET))(this);
		}

		static ::System::Boolean CFLNDMIHHFP(::UnityEngine::RectTransform* CEDHKPOKMKM)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_CFLNDMIHHFP_OFFSET))(CEDHKPOKMKM);
		}

		::System::Void HIODMIMGILA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_HIODMIMGILA_OFFSET))(this);
		}

		static ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2> BKPIDLAAFLB(::UnityEngine::Canvas* DBCJKDDFGCO, ::UnityEngine::RectTransform* CEDHKPOKMKM)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>(*)(::UnityEngine::Canvas*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_BKPIDLAAFLB_OFFSET))(DBCJKDDFGCO, CEDHKPOKMKM);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void IKKMLKDEOKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFULLSCREENHANDLER_IKKMLKDEOKF_OFFSET))(this);
		}
	};
}
