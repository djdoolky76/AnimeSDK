#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIStateTargetConfig; }

#define MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE87380)
#define MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE87660)
#define MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCE87280)
#define MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCE87570)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UITransitionGroupConfig_TypeDefinitionIndex = 16552;

	class UITransitionGroupConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::UI::UIStateTargetConfig*>* styleDict; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _serializedStyleList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_ONENABLE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
