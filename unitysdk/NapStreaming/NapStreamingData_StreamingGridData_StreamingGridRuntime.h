#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/Foundation/InstanceCreateRequestHandle.h"
#include "unitysdk/NapStreaming/AdditionLockLevel.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapStreaming { class NapStreamingData; }
namespace NapStreaming { class NapStreamingData_StreamingGridData; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ACTIVATEINSTANTIATEDOBJECT_OFFSET UNITYSDK_OFFSET(0x18A66F20)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ADDITIONALPOSUPDATE_OFFSET UNITYSDK_OFFSET(0x18A68C40)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_CANCELHLODINSTANTIATION_OFFSET UNITYSDK_OFFSET(0x18A66FC0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_CANCELORIGININSTANTIATION_OFFSET UNITYSDK_OFFSET(0x18A66F80)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18A68970)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_INIT_OFFSET UNITYSDK_OFFSET(0x18A66DF0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ONHLODASSETLOADED_OFFSET UNITYSDK_OFFSET(0x18A67040)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ONHLODINSTANTIATED_OFFSET UNITYSDK_OFFSET(0x18A678F0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0x18A689C0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_SWITCHTOHLOD_OFFSET UNITYSDK_OFFSET(0x18A681C0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_SWITCHTOUNLOAD_OFFSET UNITYSDK_OFFSET(0x18A68880)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_UNLOADHLOD_OFFSET UNITYSDK_OFFSET(0x18A67630)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_UNLOADOBJECTS_OFFSET UNITYSDK_OFFSET(0x18A67F10)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x18A66DE0)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingData_StreamingGridData_StreamingGridRuntime_TypeDefinitionIndex = 87204;

	class NapStreamingData_StreamingGridData_StreamingGridRuntime : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* OriginObject; // 0x10
		::Foundation::AssetRequestHandle OriginHandle; // 0x18
		::UnityEngine::GameObject* Hlod; // 0x38
		::Foundation::InstanceCreateRequestHandle hlodInstanceHandle; // 0x40
		::NapStreaming::NapStreamingData* StreamingData; // 0x60
		::Foundation::AssetPath HlodPath; // 0x68
		::NapStreaming::NapStreamingData_StreamingGridData* Grid; // 0x78
		::Foundation::AssetPath OriginObjectPath; // 0x80
		::Foundation::AssetRequestHandle HlodHandle; // 0x90
		::System::Int32 GridIndex; // 0xB0
		::System::Single boundHalfSize; // 0xB4
		::System::Int32 hlodLoadVersion; // 0xB8

		::System::Void _ctor(::NapStreaming::NapStreamingData_StreamingGridData* grid)
		{
			return ((::System::Void(*)(::PVOID, ::NapStreaming::NapStreamingData_StreamingGridData*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME__CTOR_OFFSET))(this, grid);
		}

		::System::Void Init(::NapStreaming::NapStreamingData* data, ::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::NapStreaming::NapStreamingData*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_INIT_OFFSET))(this, data, index);
		}

		static ::System::Void ActivateInstantiatedObject(::UnityEngine::GameObject* go)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ACTIVATEINSTANTIATEDOBJECT_OFFSET))(go);
		}

		::System::Void CancelOriginInstantiation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_CANCELORIGININSTANTIATION_OFFSET))(this);
		}

		::System::Void CancelHLODInstantiation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_CANCELHLODINSTANTIATION_OFFSET))(this);
		}

		::System::Void OnHLODAssetLoaded(::UnityEngine::Object* asset, ::Foundation::AssetRequestHandle assetHandle, ::System::Int32 loadVersion)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ONHLODASSETLOADED_OFFSET))(this, asset, assetHandle, loadVersion);
		}

		::System::Void OnHLODInstantiated(::UnityEngine::Object* instance, ::System::Int32 loadVersion)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ONHLODINSTANTIATED_OFFSET))(this, instance, loadVersion);
		}

		::System::Void UnloadHLOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_UNLOADHLOD_OFFSET))(this);
		}

		::System::Void UnloadObjects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_UNLOADOBJECTS_OFFSET))(this);
		}

		::System::Void SwitchToHLOD(::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_SWITCHTOHLOD_OFFSET))(this, callback);
		}

		::System::Void SwitchToUnload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_SWITCHTOUNLOAD_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_DISPOSE_OFFSET))(this);
		}

		::System::Void SetVisible(::System::Boolean isVisible)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_SETVISIBLE_OFFSET))(this, isVisible);
		}

		::NapStreaming::AdditionLockLevel AdditionalPosUpdate(::UnityEngine::Vector3 cameraPos, ::System::Single loadDistance, ::System::Single hlodLoadDistance, ::System::Single unloadDistance, ::System::Boolean isVisible, ::System::Boolean needLoad, ::System::Boolean& addToCheck)
		{
			return ((::NapStreaming::AdditionLockLevel(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME_ADDITIONALPOSUPDATE_OFFSET))(this, cameraPos, loadDistance, hlodLoadDistance, unloadDistance, isVisible, needLoad, addToCheck);
		}
	};
}
