#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }
namespace miHoYo::HYG::UI { class ToggleEx; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_AWAKE_OFFSET UNITYSDK_OFFSET(0x8BF6620)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_GET_BATHNAME_OFFSET UNITYSDK_OFFSET(0x8BF6CD0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_ONBTNREMOVECLICK_OFFSET UNITYSDK_OFFSET(0x8BF6CE0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_ONTOGCLICK_OFFSET UNITYSDK_OFFSET(0x8BF6830)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_SETBATCHNAME_OFFSET UNITYSDK_OFFSET(0x8BF69E0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_SETUPITEM_OFFSET UNITYSDK_OFFSET(0x8BF6AC0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_SET_BATHNAME_OFFSET UNITYSDK_OFFSET(0x8BF6E20)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0x8BF6F00)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int BatchNamePrefab_TypeDefinitionIndex = 2019;

	class BatchNamePrefab : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Text* txt; // 0x20
		::miHoYo::HYG::UI::ToggleEx* tog; // 0x28
		::UnityEngine::UI::Button* btnRemove; // 0x30
		::System::String* _bathName; // 0x38
		::System::Boolean _useToggleSelection; // 0x40
		::System::Boolean _ignoreToggleEvent; // 0x41
		::System::Byte _padding0[0x6];
		::System::Action_1<::miHoYo::HYG::PrefabToPNGTool::BatchNamePrefab*>* _onClickAction; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_AWAKE_OFFSET))(this);
		}

		::System::Void OnTogClick(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_ONTOGCLICK_OFFSET))(this, E0A452F8CC55D449);
		}

		::System::Void SetBatchName(::System::String* E48B7B6C2029BFDF, ::System::String* AABB707A16112D7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_SETBATCHNAME_OFFSET))(this, E48B7B6C2029BFDF, AABB707A16112D7D);
		}

		::System::Void SetupItem(::System::String* E48B7B6C2029BFDF, ::System::String* AABB707A16112D7D, ::System::Boolean F7700166D2219B7A, ::System::Boolean F65C31160D96E7D7, ::System::Action_1<::miHoYo::HYG::PrefabToPNGTool::BatchNamePrefab*>* E87BB3ADB2B56547)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::miHoYo::HYG::PrefabToPNGTool::BatchNamePrefab*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_SETUPITEM_OFFSET))(this, E48B7B6C2029BFDF, AABB707A16112D7D, F7700166D2219B7A, F65C31160D96E7D7, E87BB3ADB2B56547);
		}

		::System::String* get_BathName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_GET_BATHNAME_OFFSET))(this);
		}

		::System::Void OnBtnRemoveClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_ONBTNREMOVECLICK_OFFSET))(this);
		}

		::System::Void set_BathName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BATCHNAMEPREFAB_SET_BATHNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
