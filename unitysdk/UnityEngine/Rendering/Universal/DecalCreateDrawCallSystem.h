#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalCulledChunk; }
namespace UnityEngine::Rendering::Universal { class DecalDrawCallChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D26770)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D26510)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_GET_MAXDRAWDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D26760)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_SET_MAXDRAWDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D264B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D264C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalCreateDrawCallSystem_TypeDefinitionIndex = 47239;

	class DecalCreateDrawCallSystem : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_EntityManager; // 0x10
		::UnityEngine::Rendering::ProfilingSampler* m_Sampler; // 0x18
		::System::Single m_MaxDrawDistance; // 0x20

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418, ::System::Single B42814E75735CEB9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM__CTOR_OFFSET))(this, E2A68BFF96216418, B42814E75735CEB9);
		}

		::System::Void set_maxDrawDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_SET_MAXDRAWDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute(::UnityEngine::Rendering::Universal::DecalCachedChunk* B6216840BD7FEFDA, ::UnityEngine::Rendering::Universal::DecalCulledChunk* F29F7310FFA2837C, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk* B90CCB45692DFB01, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalCulledChunk*, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_EXECUTE_OFFSET))(this, B6216840BD7FEFDA, F29F7310FFA2837C, B90CCB45692DFB01, A8641AFB2F850245);
		}

		::System::Single get_maxDrawDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_GET_MAXDRAWDISTANCE_OFFSET))(this);
		}

		::System::Void Execute_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_EXECUTE_1_OFFSET))(this);
		}
	};
}
