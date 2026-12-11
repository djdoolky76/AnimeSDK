#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_AWAKE_OFFSET UNITYSDK_OFFSET(0x9841060)
#define MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_DESTROYPREVIEWPOINT_OFFSET UNITYSDK_OFFSET(0x9840C20)
#define MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_INIT_OFFSET UNITYSDK_OFFSET(0x9840F30)
#define MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_START_OFFSET UNITYSDK_OFFSET(0x9840E30)
#define MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER__CTOR_OFFSET UNITYSDK_OFFSET(0x9841100)

namespace miHoYo::HYG::EditorTool
{
	inline static constexpr unsigned int ConfigVarAnchorPointPreviewer_TypeDefinitionIndex = 21801;

	class ConfigVarAnchorPointPreviewer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt64 _pointTempGuid; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::GameObject*>* _previewPointDic; // 0x28
		::UnityEngine::GameObject* _rootObj; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _activePoints; // 0x38
		::System::Boolean isRuntimeCreate; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER__CTOR_OFFSET))(this);
		}

		::System::Void DestroyPreviewPoint(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_DESTROYPREVIEWPOINT_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_START_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_INIT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EDITORTOOL_CONFIGVARANCHORPOINTPREVIEWER_AWAKE_OFFSET))(this);
		}
	};
}
