#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHorizontalBlackEdge_EHKKMBFNFLB.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIHORIZONTALBLACKEDGE_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x19ABAA70)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_GETPIXELSCREENSIZEEXCLUDEHORIZONTALBLACKEDGE_OFFSET UNITYSDK_OFFSET(0x19ABBCA0)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_INIT_OFFSET UNITYSDK_OFFSET(0x19ABA850)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x19ABBEF0)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x19ABBDF0)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x19ABBEE0)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_NNOIEAMCGGL_OFFSET UNITYSDK_OFFSET(0x19ABBE00)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x19ABA9C0)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x19ABA7C0)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x19ABBAA0)
#define MOLEMOLE_UIHORIZONTALBLACKEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x19ABBDA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHorizontalBlackEdge_TypeDefinitionIndex = 45229;

	class UIHorizontalBlackEdge : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::UIHorizontalBlackEdge_EHKKMBFNFLB JPIAOOEBPAG; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x20
		::System::Nullable_1<::System::Int32> ELNCLGCJBMK; // 0x28
		::UnityEngine::RectTransform* KACNNMCEOBJ; // 0x30
		::System::Boolean _isLeft; // 0x38
		::System::Byte _padding1[0x7];
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x40
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_ONENABLE_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::RectTransform* FLMBHOFPEPN, ::System::Boolean COHLPCOFOGE, ::System::Nullable_1<::System::Int32> IDHKCLCPPFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_INIT_OFFSET))(this, FLMBHOFPEPN, COHLPCOFOGE, IDHKCLCPPFK);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_ONDESTROY_OFFSET))(this);
		}

		::System::Void CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_CALCULATELAYOUT_OFFSET))(this);
		}

		static ::System::ValueTuple_2<::System::Int32, ::System::Int32> GetPixelScreenSizeExcludeHorizontalBlackEdge()
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_GETPIXELSCREENSIZEEXCLUDEHORIZONTALBLACKEDGE_OFFSET))();
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void NNOIEAMCGGL(::System::Int32 IDHKCLCPPFK, ::System::Int32 GFFMHPMPOKP, ::System::Single INEFLHAIBOH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_NNOIEAMCGGL_OFFSET))(this, IDHKCLCPPFK, GFFMHPMPOKP, INEFLHAIBOH);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_NDIPDJLPBIF_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_KOEALHKEBBF_OFFSET))(this);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHORIZONTALBLACKEDGE_PIPGMBKPILH_OFFSET))(this);
		}
	};
}
