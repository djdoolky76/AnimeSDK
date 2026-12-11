#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class CanvasGroup; }

#define MIHOYO_HYG_BLURBGEXCLUDE_AWAKE_OFFSET UNITYSDK_OFFSET(0xC208BC0)
#define MIHOYO_HYG_BLURBGEXCLUDE_HIDEALL_OFFSET UNITYSDK_OFFSET(0xC208910)
#define MIHOYO_HYG_BLURBGEXCLUDE_HIDE_OFFSET UNITYSDK_OFFSET(0xC208760)
#define MIHOYO_HYG_BLURBGEXCLUDE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC208D30)
#define MIHOYO_HYG_BLURBGEXCLUDE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC209430)
#define MIHOYO_HYG_BLURBGEXCLUDE_SHOWALL_OFFSET UNITYSDK_OFFSET(0xC208ED0)
#define MIHOYO_HYG_BLURBGEXCLUDE_SHOW_OFFSET UNITYSDK_OFFSET(0xC209250)
#define MIHOYO_HYG_BLURBGEXCLUDE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC209370)
#define MIHOYO_HYG_BLURBGEXCLUDE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2088F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlurBGExclude_TypeDefinitionIndex = 11979;

	class BlurBGExclude : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::BlurBGExclude*>** StaticGet__excludeSet()
		{
			return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::BlurBGExclude*>**)Il2CppClass::FromTypeDefinitionIndex(BlurBGExclude_TypeDefinitionIndex)->GetStaticField(0xEF38, 2);
		}
		static ::System::Predicate_1<::miHoYo::HYG::BlurBGExclude*>** StaticGet_IsNull()
		{
			return (::System::Predicate_1<::miHoYo::HYG::BlurBGExclude*>**)Il2CppClass::FromTypeDefinitionIndex(BlurBGExclude_TypeDefinitionIndex)->GetStaticField(0xEF40, 2);
		}
		static ::System::Boolean* StaticGet__isProcessing()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BlurBGExclude_TypeDefinitionIndex)->GetStaticField(0x86D4, 1);
		}
		::UnityEngine::CanvasGroup* _canvasGroup; // 0x20
		::System::Single _originalAlpha; // 0x28
		::UnityEngine::Vector3 _originalScale; // 0x2C
		::System::Boolean _hasCanvasGroup; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 _hideCount; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE__CCTOR_OFFSET))();
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_HIDE_OFFSET))(this);
		}

		static ::System::Void HideAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_HIDEALL_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_AWAKE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_ONDISABLE_OFFSET))(this);
		}

		static ::System::Void ShowAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_SHOWALL_OFFSET))();
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_SHOW_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_ONENABLE_OFFSET))(this);
		}
	};
}
