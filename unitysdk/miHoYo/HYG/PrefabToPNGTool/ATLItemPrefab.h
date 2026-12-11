#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::UI { class ButtonEx; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_AWAKE_OFFSET UNITYSDK_OFFSET(0xA2088A0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_DESTROYNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xA2086D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_ATLKEY_OFFSET UNITYSDK_OFFSET(0xA208890)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_ATLNAME_OFFSET UNITYSDK_OFFSET(0xA208390)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_ATLTAG_OFFSET UNITYSDK_OFFSET(0xA2083C0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_STARTFROMFRAME_OFFSET UNITYSDK_OFFSET(0xA208190)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_ONBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xA2087D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA2081B0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SETUPITEM_OFFSET UNITYSDK_OFFSET(0xA2083D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_ATLKEY_OFFSET UNITYSDK_OFFSET(0xA2087B0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_ATLNAME_OFFSET UNITYSDK_OFFSET(0xA2087C0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_ATLTAG_OFFSET UNITYSDK_OFFSET(0xA2081A0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_STARTFROMFRAME_OFFSET UNITYSDK_OFFSET(0xA208380)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_START_OFFSET UNITYSDK_OFFSET(0xA208570)
#define MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0xA2083A0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int ATLItemPrefab_TypeDefinitionIndex = 24187;

	class ATLItemPrefab : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::TextEx* txt; // 0x20
		::miHoYo::HYG::UI::ButtonEx* buttonEx; // 0x28
		::System::UInt64 _AtlKey_k__BackingField; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag _AtlTag_k__BackingField; // 0x38
		::System::Byte _padding0[0x4];
		::System::String* _AtlName_k__BackingField; // 0x40
		::System::Int32 _StartFromFrame_k__BackingField; // 0x48
		::System::Byte _padding1[0x4];
		::System::Action_1<::miHoYo::HYG::PrefabToPNGTool::ATLItemPrefab*>* _onClickAction; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_StartFromFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_STARTFROMFRAME_OFFSET))(this);
		}

		::System::Void set_AtlTag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_ATLTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_ONDESTROY_OFFSET))(this);
		}

		::System::Void set_StartFromFrame(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_STARTFROMFRAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AtlName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_ATLNAME_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_AtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_ATLTAG_OFFSET))(this);
		}

		::System::Void SetupItem(::System::UInt64 EB6F8643217FC8FF, ::System::String* AABB707A16112D7D, ::System::Action_1<::miHoYo::HYG::PrefabToPNGTool::ATLItemPrefab*>* E87BB3ADB2B56547, ::System::Int32 E9917D02EA39C6C8, ::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::Action_1<::miHoYo::HYG::PrefabToPNGTool::ATLItemPrefab*>*, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SETUPITEM_OFFSET))(this, EB6F8643217FC8FF, AABB707A16112D7D, E87BB3ADB2B56547, E9917D02EA39C6C8, AE3EDE2EB4DC8564);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_START_OFFSET))(this);
		}

		::System::Void set_AtlKey(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_ATLKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AtlName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_SET_ATLNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnButtonClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_ONBUTTONCLICK_OFFSET))(this);
		}

		::System::UInt64 get_AtlKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_GET_ATLKEY_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_AWAKE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* DestroyNextFrame()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_ATLITEMPREFAB_DESTROYNEXTFRAME_OFFSET))(this);
		}
	};
}
