#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_E94400D7AB1C8C0F_F44F4D7E5A6C4E78_OFFSET UNITYSDK_OFFSET(0x8D1A5A0)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D1A550)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1A590)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ScrollerSequencePlayAnim_E94400D7AB1C8C0F_TypeDefinitionIndex = 21006;

	class ScrollerSequencePlayAnim_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::UI::ScrollerSequencePlayAnim_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::UI::ScrollerSequencePlayAnim_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ScrollerSequencePlayAnim_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7C08, 2);
		}
		static ::System::Comparison_1<::System::ValueTuple_2<::UnityEngine::Animation*, ::UnityEngine::RectTransform*>>** StaticGet_BC5C23A36738CF17()
		{
			return (::System::Comparison_1<::System::ValueTuple_2<::UnityEngine::Animation*, ::UnityEngine::RectTransform*>>**)Il2CppClass::FromTypeDefinitionIndex(ScrollerSequencePlayAnim_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7C10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 F44F4D7E5A6C4E78(::System::ValueTuple_2<::UnityEngine::Animation*, ::UnityEngine::RectTransform*> BF834F5665C88EA2, ::System::ValueTuple_2<::UnityEngine::Animation*, ::UnityEngine::RectTransform*> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::UnityEngine::Animation*, ::UnityEngine::RectTransform*>, ::System::ValueTuple_2<::UnityEngine::Animation*, ::UnityEngine::RectTransform*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_E94400D7AB1C8C0F_F44F4D7E5A6C4E78_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
