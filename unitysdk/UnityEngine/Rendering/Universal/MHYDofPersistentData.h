#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/VRTextureUsage.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_ALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14E476F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14E47B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_HISTORYCOC_OFFSET UNITYSDK_OFFSET(0x14E47EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_HISTORYCOLOR_OFFSET UNITYSDK_OFFSET(0x14E47B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0x14E47D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E47F20)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MHYDofPersistentData_TypeDefinitionIndex = 47979;

	class MHYDofPersistentData : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_HistoryCocs; // 0x10
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_HistoryColors; // 0x18
		::UnityEngine::RenderTextureDescriptor rtDesc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean AllocateTargets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_ALLOCATETARGETS_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* historyColor(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_HISTORYCOLOR_OFFSET))(this, EB553F1084259447);
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 FF718855707000CC, ::System::Int32 FFB0994C490807E2, ::System::Int32 B4BBD1F15E516FA6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::VRTextureUsage F39B85436875E130, ::UnityEngine::Rendering::TextureDimension AB8D537EA5338BE5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::VRTextureUsage, ::UnityEngine::Rendering::TextureDimension))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_INIT_OFFSET))(this, FF718855707000CC, FFB0994C490807E2, B4BBD1F15E516FA6, FE25F91B8C8E97FF, F39B85436875E130, AB8D537EA5338BE5);
		}

		::UnityEngine::Rendering::RTHandle* historyCoc(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MHYDOFPERSISTENTDATA_HISTORYCOC_OFFSET))(this, EB553F1084259447);
		}
	};
}
