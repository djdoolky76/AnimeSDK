#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/BRGArchetypeLightweight_B167E4B97F6BF4EF.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

class A30CD87095EDE666;
class B33C6887A3104AA2;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class BRGGraphicsArchetype; }
namespace UnityEngine::Rendering { class BatchRendererGroup; }

#define BRGARCHETYPELIGHTWEIGHT_ADD_1_OFFSET UNITYSDK_OFFSET(0xD1E8B10)
#define BRGARCHETYPELIGHTWEIGHT_ADD_2_OFFSET UNITYSDK_OFFSET(0xD1E9D00)
#define BRGARCHETYPELIGHTWEIGHT_ADD_OFFSET UNITYSDK_OFFSET(0xD1E7BE0)
#define BRGARCHETYPELIGHTWEIGHT_CANADD_OFFSET UNITYSDK_OFFSET(0xD1E8910)
#define BRGARCHETYPELIGHTWEIGHT_COMPLETENATIVEPLAYBACK_OFFSET UNITYSDK_OFFSET(0xD1E9690)
#define BRGARCHETYPELIGHTWEIGHT_DISPOSEALL_OFFSET UNITYSDK_OFFSET(0xD1E9980)
#define BRGARCHETYPELIGHTWEIGHT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1E9AE0)
#define BRGARCHETYPELIGHTWEIGHT_GET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xD1EA170)
#define BRGARCHETYPELIGHTWEIGHT_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xD1E8AF0)
#define BRGARCHETYPELIGHTWEIGHT_ISALIVE_OFFSET UNITYSDK_OFFSET(0xD1E8EE0)
#define BRGARCHETYPELIGHTWEIGHT_REMOVE_OFFSET UNITYSDK_OFFSET(0xD1E9000)
#define BRGARCHETYPELIGHTWEIGHT_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xD1E9740)
#define BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_COMMITTOGPU_OFFSET UNITYSDK_OFFSET(0xD1EA0D0)
#define BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_COMPLETEPLAYBACK_OFFSET UNITYSDK_OFFSET(0xD1EA190)
#define BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_SCHEDULEPLAYBACK_OFFSET UNITYSDK_OFFSET(0xD1E9870)
#define BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_SCHEDULETRANSFORMTRACKING_OFFSET UNITYSDK_OFFSET(0xD1E8A40)
#define BRGARCHETYPELIGHTWEIGHT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD1EA3A0)
#define BRGARCHETYPELIGHTWEIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E9120)

inline static constexpr unsigned int BRGArchetypeLightweight_TypeDefinitionIndex = 17596;

class BRGArchetypeLightweight : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::BRGArchetypeLightweight*>** StaticGet_s_Archetypes()
	{
		return (::System::Collections::Generic::List_1<::BRGArchetypeLightweight*>**)Il2CppClass::FromTypeDefinitionIndex(BRGArchetypeLightweight_TypeDefinitionIndex)->GetStaticField(0x10760, 2);
	}
	::UnityEngine::Material* m_Material; // 0x10
	::UnityEngine::Rendering::BatchRendererGroup* m_BRG; // 0x18
	::B33C6887A3104AA2* m_Scheme; // 0x20
	::UnityEngine::Rendering::BRGGraphicsArchetype* m_Native; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt64>* m_Instances; // 0x30
	::A30CD87095EDE666* m_Layout; // 0x38
	::UnityEngine::Mesh* m_Mesh; // 0x40
	::System::UInt64 m_NextGeneration; // 0x48
	::System::Int32 m_Capacity; // 0x50
	::System::Boolean m_Disposed; // 0x54

	::System::Void _ctor(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F08D0B760A548226, ::A30CD87095EDE666* BC6527E05AE34294, ::B33C6887A3104AA2* BAF36548B016C114)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::A30CD87095EDE666*, ::B33C6887A3104AA2*))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT__CTOR_OFFSET))(this, F4EB4AC59F63464E, F08D0B760A548226, BC6527E05AE34294, BAF36548B016C114);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT__CCTOR_OFFSET))();
	}

	::BRGArchetypeLightweight_B167E4B97F6BF4EF Add(::UnityEngine::Transform* ADDCDAE83A8AEA62, ::System::ReadOnlySpan_1<::System::Byte> FCDB624EE34EC230, ::System::Byte B85D74BA09C7BCB4, ::UnityEngine::Rendering::ShadowCastingMode A575F90959BACC62, ::System::Boolean A1C40090928E984D)
	{
		return ((::BRGArchetypeLightweight_B167E4B97F6BF4EF(*)(::PVOID, ::UnityEngine::Transform*, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Byte, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_ADD_OFFSET))(this, ADDCDAE83A8AEA62, FCDB624EE34EC230, B85D74BA09C7BCB4, A575F90959BACC62, A1C40090928E984D);
	}

	::Unity::Jobs::JobHandle UnityEngine_Rendering_IBRGPlayLoopInjector_ScheduleTransformTracking()
	{
		return ((::Unity::Jobs::JobHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_SCHEDULETRANSFORMTRACKING_OFFSET))(this);
	}

	::System::Boolean get_IsDisposed()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_GET_ISDISPOSED_OFFSET))(this);
	}

	::BRGArchetypeLightweight_B167E4B97F6BF4EF Add_1(::UnityEngine::Transform* ADDCDAE83A8AEA62, ::System::Int32 A730F993FB0F3981, ::System::Byte B85D74BA09C7BCB4, ::UnityEngine::Rendering::ShadowCastingMode A575F90959BACC62, ::System::Boolean A1C40090928E984D)
	{
		return ((::BRGArchetypeLightweight_B167E4B97F6BF4EF(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::Byte, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_ADD_1_OFFSET))(this, ADDCDAE83A8AEA62, A730F993FB0F3981, B85D74BA09C7BCB4, A575F90959BACC62, A1C40090928E984D);
	}

	::System::Boolean IsAlive(::BRGArchetypeLightweight_B167E4B97F6BF4EF E60C781D5FF2FD9B)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetypeLightweight_B167E4B97F6BF4EF))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_ISALIVE_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean Remove(::BRGArchetypeLightweight_B167E4B97F6BF4EF E60C781D5FF2FD9B)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetypeLightweight_B167E4B97F6BF4EF))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_REMOVE_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void CompleteNativePlayback()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_COMPLETENATIVEPLAYBACK_OFFSET))(this);
	}

	::System::Boolean SetVisible(::BRGArchetypeLightweight_B167E4B97F6BF4EF E60C781D5FF2FD9B, ::System::Boolean A1C40090928E984D)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetypeLightweight_B167E4B97F6BF4EF, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_SETVISIBLE_OFFSET))(this, E60C781D5FF2FD9B, A1C40090928E984D);
	}

	::Unity::Jobs::JobHandle UnityEngine_Rendering_IBRGPlayLoopInjector_SchedulePlayback(::Unity::Jobs::JobHandle F9EC0607A30D1428)
	{
		return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_SCHEDULEPLAYBACK_OFFSET))(this, F9EC0607A30D1428);
	}

	static ::System::Void DisposeAll()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_DISPOSEALL_OFFSET))();
	}

	::BRGArchetypeLightweight_B167E4B97F6BF4EF Add_2(::UnityEngine::Transform* ADDCDAE83A8AEA62, ::UnityEngine::Material* FB1AAEE727D3D943, ::System::Byte B85D74BA09C7BCB4, ::UnityEngine::Rendering::ShadowCastingMode A575F90959BACC62, ::System::Boolean A1C40090928E984D)
	{
		return ((::BRGArchetypeLightweight_B167E4B97F6BF4EF(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::System::Byte, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_ADD_2_OFFSET))(this, ADDCDAE83A8AEA62, FB1AAEE727D3D943, B85D74BA09C7BCB4, A575F90959BACC62, A1C40090928E984D);
	}

	::System::Void UnityEngine_Rendering_IBRGPlayLoopInjector_CommitToGPU()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_COMMITTOGPU_OFFSET))(this);
	}

	::System::Int32 get_InstanceCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_GET_INSTANCECOUNT_OFFSET))(this);
	}

	::System::Boolean CanAdd(::UnityEngine::Transform* ADDCDAE83A8AEA62, ::System::Byte B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Byte))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_CANADD_OFFSET))(this, ADDCDAE83A8AEA62, B85D74BA09C7BCB4);
	}

	::System::Void UnityEngine_Rendering_IBRGPlayLoopInjector_CompletePlayback()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_UNITYENGINE_RENDERING_IBRGPLAYLOOPINJECTOR_COMPLETEPLAYBACK_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPELIGHTWEIGHT_DISPOSE_OFFSET))(this);
	}
};
