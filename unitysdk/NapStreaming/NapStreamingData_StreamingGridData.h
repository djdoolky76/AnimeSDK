#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapStreaming/AdditionLockLevel.h"
#include "unitysdk/NapStreaming/POIMODE.h"
#include "unitysdk/NapStreaming/StreamingLayer.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapStreaming { class NapStreamingData; }
namespace NapStreaming { class NapStreamingData_StreamingGridData_StreamingGridRuntime; }
namespace System { class Action; }
namespace System { class String; }

#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_ADDITIONALPOSUPDATE_OFFSET UNITYSDK_OFFSET(0xE5ACDB0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE5AE4A0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE5AE640)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xE5AE090)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SWITCHTOHLOD_OFFSET UNITYSDK_OFFSET(0xE5AC540)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SWITCHTOLOADING_OFFSET UNITYSDK_OFFSET(0xE5AC4E0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SWITCHTOUNLOAD_OFFSET UNITYSDK_OFFSET(0xE5AC5A0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_UNLOADHLOD_OFFSET UNITYSDK_OFFSET(0xE5AC600)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_UNLOADOBJECTS_OFFSET UNITYSDK_OFFSET(0xE5AC650)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xE5AE6F0)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingData_StreamingGridData_TypeDefinitionIndex = 87198;

	class NapStreamingData_StreamingGridData : public ::System::Object
	{
	public:
		::System::Boolean hasHlod; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* hlodPathHash; // 0x18
		::System::String* originObjectPathHash; // 0x20
		::UnityEngine::Bounds bounds; // 0x28
		::NapStreaming::StreamingLayer layer; // 0x40
		::System::Boolean isMobileOff; // 0x44
		::System::Byte _padding1[0x3];
		::System::Int32 poiIndex; // 0x48
		::NapStreaming::POIMODE poiMode; // 0x4C
		::NapStreaming::NapStreamingData_StreamingGridData_StreamingGridRuntime* runtime; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA__CTOR_OFFSET))(this);
		}

		::System::Void Init(::NapStreaming::NapStreamingData* data, ::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::NapStreaming::NapStreamingData*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_INIT_OFFSET))(this, data, index);
		}

		::System::Void UnloadHLOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_UNLOADHLOD_OFFSET))(this);
		}

		::System::Void UnloadObjects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_UNLOADOBJECTS_OFFSET))(this);
		}

		::System::Void SwitchToHLOD(::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SWITCHTOHLOD_OFFSET))(this, callback);
		}

		::System::Void SwitchToUnload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SWITCHTOUNLOAD_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_DISPOSE_OFFSET))(this);
		}

		::System::Void SwitchToLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SWITCHTOLOADING_OFFSET))(this);
		}

		::System::Void SetVisible(::System::Boolean isVisible)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_SETVISIBLE_OFFSET))(this, isVisible);
		}

		::NapStreaming::AdditionLockLevel AdditionalPosUpdate(::UnityEngine::Vector3 cameraPos, ::System::Single loadDistance, ::System::Single hlodLoadDistance, ::System::Single unloadDistance, ::System::Boolean isVisible, ::System::Boolean needLoad, ::System::Boolean& addToCheck)
		{
			return ((::NapStreaming::AdditionLockLevel(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_ADDITIONALPOSUPDATE_OFFSET))(this, cameraPos, loadDistance, hlodLoadDistance, unloadDistance, isVisible, needLoad, addToCheck);
		}
	};
}
