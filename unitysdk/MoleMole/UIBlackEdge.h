#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBlackEdge_IHBGHLKHNOI.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UIBLACKEDGE_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x1CCD2600)
#define MOLEMOLE_UIBLACKEDGE_GETPIXELSCREENSIZEEXCLUDEBLACKEDGE_OFFSET UNITYSDK_OFFSET(0x1CCD38C0)
#define MOLEMOLE_UIBLACKEDGE_INIT_OFFSET UNITYSDK_OFFSET(0x1CCD2350)
#define MOLEMOLE_UIBLACKEDGE_KABJHIGGBPF_OFFSET UNITYSDK_OFFSET(0x1CCD3A70)
#define MOLEMOLE_UIBLACKEDGE_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x1CCD3A10)
#define MOLEMOLE_UIBLACKEDGE_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x1CCD3A50)
#define MOLEMOLE_UIBLACKEDGE_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x1CCD3A60)
#define MOLEMOLE_UIBLACKEDGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1CCD2550)
#define MOLEMOLE_UIBLACKEDGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CCD22C0)
#define MOLEMOLE_UIBLACKEDGE_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x1CCD36C0)
#define MOLEMOLE_UIBLACKEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCD39C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBlackEdge_TypeDefinitionIndex = 41372;

	class UIBlackEdge : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::UIBlackEdge_IHBGHLKHNOI JPIAOOEBPAG; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x20
		::UnityEngine::UI::Image* NBCBAMFKGMH; // 0x28
		::System::Nullable_1<::System::Int32> ELNCLGCJBMK; // 0x30
		::UnityEngine::RectTransform* KACNNMCEOBJ; // 0x38
		::System::Boolean _isTop; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x48
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_ONENABLE_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::RectTransform* FLMBHOFPEPN, ::System::Boolean LJAGAHEDMCO, ::System::Nullable_1<::System::Int32> IDHKCLCPPFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_INIT_OFFSET))(this, FLMBHOFPEPN, LJAGAHEDMCO, IDHKCLCPPFK);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_ONDESTROY_OFFSET))(this);
		}

		::System::Void CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_CALCULATELAYOUT_OFFSET))(this);
		}

		static ::System::ValueTuple_2<::System::Int32, ::System::Int32> GetPixelScreenSizeExcludeBlackEdge()
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_GETPIXELSCREENSIZEEXCLUDEBLACKEDGE_OFFSET))();
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_KOEALHKEBBF_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_PIPGMBKPILH_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_NDIPDJLPBIF_OFFSET))(this);
		}

		::System::Void KABJHIGGBPF(::System::Int32 IDHKCLCPPFK, ::System::Int32 GFFMHPMPOKP, ::System::Single INEFLHAIBOH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLACKEDGE_KABJHIGGBPF_OFFSET))(this, IDHKCLCPPFK, GFFMHPMPOKP, INEFLHAIBOH);
		}
	};
}
