#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_ALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14E609F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14E60C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_GETRTS_OFFSET UNITYSDK_OFFSET(0x14E60BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0x14E60D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E609E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VolumetricFogPersistentData_TypeDefinitionIndex = 48035;

	class VolumetricFogPersistentData : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* _rts; // 0x10
		::UnityEngine::RenderTextureDescriptor _rtDesc; // 0x18
		::System::Int32 _pingpong; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean AllocateTargets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_ALLOCATETARGETS_OFFSET))(this);
		}

		::System::Void GetRTs(::UnityEngine::Rendering::RTHandle*& E6420B91FFCAA72B, ::UnityEngine::Rendering::RTHandle*& FF896236646327A5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_GETRTS_OFFSET))(this, E6420B91FFCAA72B, FF896236646327A5);
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 B4BBD1F15E516FA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOGPERSISTENTDATA_INIT_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, B4BBD1F15E516FA6);
		}
	};
}
