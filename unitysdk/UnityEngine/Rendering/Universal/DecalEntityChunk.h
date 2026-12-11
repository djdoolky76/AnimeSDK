#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalChunk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalEntity.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class DecalProjector; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E41050)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_PUSH_OFFSET UNITYSDK_OFFSET(0x14E41250)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_REMOVEATSWAPBACK_OFFSET UNITYSDK_OFFSET(0x14E411B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x14E41100)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK__CTOR_OFFSET UNITYSDK_OFFSET(0x14E410F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalEntityChunk_TypeDefinitionIndex = 47953;

	class DecalEntityChunk : public ::UnityEngine::Rendering::Universal::DecalChunk
	{
	public:
		::Il2CppArray<::UnityEngine::Rendering::Universal::DecalProjector*>* decalProjectors; // 0x28
		::UnityEngine::Material* material; // 0x30
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::DecalEntity> decalEntities; // 0x38
		::System::Byte _padding0[0x8];
		::UnityEngine::Jobs::TransformAccessArray transformAccessArray; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_DISPOSE_OFFSET))(this);
		}

		::System::Void SetCapacity(::System::Int32 E58DB35282FB150E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_SETCAPACITY_OFFSET))(this, E58DB35282FB150E);
		}

		::System::Void RemoveAtSwapBack(::System::Int32 B54455EE19DB0D22)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_REMOVEATSWAPBACK_OFFSET))(this, B54455EE19DB0D22);
		}

		::System::Void Push()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYCHUNK_PUSH_OFFSET))(this);
		}
	};
}
