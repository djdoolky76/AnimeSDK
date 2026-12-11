#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::LayerStreaming { class StreamingSource; }

#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_APPLYSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xB7CF6B0)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_CLEARSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xB7CF0B0)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xB7CEA20)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_GET_TARGETROTATION_OFFSET UNITYSDK_OFFSET(0xB7CED90)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_LOADTILERES_OFFSET UNITYSDK_OFFSET(0xB7CF410)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_ONLOADEVENT_OFFSET UNITYSDK_OFFSET(0xB7CF600)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_ONUNLOADEVENT_OFFSET UNITYSDK_OFFSET(0xB7CF000)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_REGISTER_OFFSET UNITYSDK_OFFSET(0xB7CEE30)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_UNLOADTILERES_OFFSET UNITYSDK_OFFSET(0xB7CF250)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xB7CF840)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CEAE0)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER__LOADTILERES_B__20_0_OFFSET UNITYSDK_OFFSET(0xB7CEBC0)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int StreamingSourceTrigger_TypeDefinitionIndex = 8899;

	class StreamingSourceTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean enable; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 loadEventId; // 0x24
		::System::Int32 unloadEventId; // 0x28
		::System::Byte _padding1[0x4];
		::System::String* path; // 0x30
		::UnityEngine::Transform* targetTransform; // 0x38
		::UnityEngine::Vector3 _bakedPosition; // 0x40
		::UnityEngine::Quaternion _bakedRotation; // 0x4C
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::StreamingSource*>* streamingSources; // 0x60
		::UnityEngine::GameObject* _loadedObj; // 0x68
		::System::UInt32 _loadedHandle; // 0x70
		::System::Byte _padding3[0x4];
		::System::Action_1<::miHoYo::HYG::LayerStreaming::StreamingSource*>* _applyStreamingSource; // 0x78
		::System::Action_1<::miHoYo::HYG::LayerStreaming::StreamingSource*>* _removeStreamingSource; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_TargetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::Void _LoadTileRes_b__20_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER__LOADTILERES_B__20_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}

		::System::Void Register(::System::Action_1<::miHoYo::HYG::LayerStreaming::StreamingSource*>* B901BE9AE27690C3, ::System::Action_1<::miHoYo::HYG::LayerStreaming::StreamingSource*>* F4287DAF697FF6FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::LayerStreaming::StreamingSource*>*, ::System::Action_1<::miHoYo::HYG::LayerStreaming::StreamingSource*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_REGISTER_OFFSET))(this, B901BE9AE27690C3, F4287DAF697FF6FF);
		}

		::System::Void OnUnloadEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_ONUNLOADEVENT_OFFSET))(this);
		}

		::System::Void UnloadTileRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_UNLOADTILERES_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_TargetRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_GET_TARGETROTATION_OFFSET))(this);
		}

		::System::Void ClearStreamingSource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_CLEARSTREAMINGSOURCE_OFFSET))(this);
		}

		::System::Void LoadTileRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_LOADTILERES_OFFSET))(this);
		}

		::System::Void OnLoadEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_ONLOADEVENT_OFFSET))(this);
		}

		::System::Void ApplyStreamingSource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_APPLYSTREAMINGSOURCE_OFFSET))(this);
		}

		::System::Void Unregister()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCETRIGGER_UNREGISTER_OFFSET))(this);
		}
	};
}
