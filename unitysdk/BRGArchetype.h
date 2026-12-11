#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/miHoYo/HYG/BRGStateBit.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Rendering/BatchMaterialID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMeshID.h"
#include "unitysdk/UnityEngine/Rendering/BatchRendererGroup_BRGLodMeshUpdate.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

class A30CD87095EDE666;
class B33C6887A3104AA2;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class BRGGraphicsArchetype; }
namespace UnityEngine::Rendering { class BatchRendererGroup; }

#define BRGARCHETYPE_BRGARCHETYPENATIVE_OFFSET UNITYSDK_OFFSET(0xC0FBC20)
#define BRGARCHETYPE_BUILDINITIALSTATEBITS_OFFSET UNITYSDK_OFFSET(0xC0FE630)
#define BRGARCHETYPE_COMMITTOGPU_OFFSET UNITYSDK_OFFSET(0xC0FFCA0)
#define BRGARCHETYPE_COMPLETEPLAYBACK_OFFSET UNITYSDK_OFFSET(0xC0FFB30)
#define BRGARCHETYPE_CREATEENTITYFROMRENDERER_OFFSET UNITYSDK_OFFSET(0xC0FE710)
#define BRGARCHETYPE_CREATEENTITYRAW_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FE090)
#define BRGARCHETYPE_CREATEENTITYRAW_OFFSET UNITYSDK_OFFSET(0xC0FF3C0)
#define BRGARCHETYPE_CREATERENDERERFROMENTITY_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FD0D0)
#define BRGARCHETYPE_CREATERENDERERFROMENTITY_OFFSET UNITYSDK_OFFSET(0xC0FD010)
#define BRGARCHETYPE_CREATERENDERERFROMPROPERTIES_INTERNAL_OFFSET UNITYSDK_OFFSET(0xC0FD3B0)
#define BRGARCHETYPE_DESTROYENTITY_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FD920)
#define BRGARCHETYPE_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xC0FFF60)
#define BRGARCHETYPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0FC2D0)
#define BRGARCHETYPE_ENSUREPLAYBACKCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC0FDB90)
#define BRGARCHETYPE_EXTRACTLODDATAFROMMESHGROUP_OFFSET UNITYSDK_OFFSET(0xC0FC920)
#define BRGARCHETYPE_EXTRACTLODDATAFROMMESH_OFFSET UNITYSDK_OFFSET(0xC0FD9E0)
#define BRGARCHETYPE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xC0FDC50)
#define BRGARCHETYPE_GET_ISNATIVEBRGALIVE_OFFSET UNITYSDK_OFFSET(0xC0FCF60)
#define BRGARCHETYPE_GET_USENATIVEARCH_OFFSET UNITYSDK_OFFSET(0xC0FBBC0)
#define BRGARCHETYPE_SCHEDULEPLAYBACK_OFFSET UNITYSDK_OFFSET(0xC0FFA20)
#define BRGARCHETYPE_SCHEDULETRANSFORMTRACKING_OFFSET UNITYSDK_OFFSET(0xC0FD1F0)
#define BRGARCHETYPE_SETENTITYMATERIAL_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FC840)
#define BRGARCHETYPE_SETENTITYMATERIAL_OFFSET UNITYSDK_OFFSET(0xC0FC6C0)
#define BRGARCHETYPE_SETENTITYMESH_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FF930)
#define BRGARCHETYPE_SETENTITYMESH_OFFSET UNITYSDK_OFFSET(0xC0FF780)
#define BRGARCHETYPE_SETENTITYSTATEBITS_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FC430)
#define BRGARCHETYPE_SETENTITYSTATEBIT_OFFSET UNITYSDK_OFFSET(0xC0FC530)
#define BRGARCHETYPE_SWAPENTITYMATERIAL_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FDFB0)
#define BRGARCHETYPE_SWAPENTITYMATERIAL_OFFSET UNITYSDK_OFFSET(0xC0FDC70)
#define BRGARCHETYPE_TRANSFORMLOCALBOUNDSTOWORLD_OFFSET UNITYSDK_OFFSET(0xC0FBFD0)
#define BRGARCHETYPE_UPDATEINSTANCEDPROP_1_OFFSET UNITYSDK_OFFSET(0xC0FBA90)
#define BRGARCHETYPE_UPDATEINSTANCEDPROP_2_OFFSET UNITYSDK_OFFSET(0xC0FD2A0)
#define BRGARCHETYPE_UPDATEINSTANCEDPROP_3_OFFSET UNITYSDK_OFFSET(0xC0FF680)
#define BRGARCHETYPE_UPDATEINSTANCEDPROP_4_OFFSET UNITYSDK_OFFSET(0xC0FFD40)
#define BRGARCHETYPE_UPDATEINSTANCEDPROP_5_OFFSET UNITYSDK_OFFSET(0xC0FFE50)
#define BRGARCHETYPE_UPDATEINSTANCEDPROP_NATIVE_OFFSET UNITYSDK_OFFSET(0xC0FB8F0)
#define BRGARCHETYPE_UPDATEINSTANCEDPROP_OFFSET UNITYSDK_OFFSET(0xC0FB7C0)
#define BRGARCHETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0FBBE0)

inline static constexpr unsigned int BRGArchetype_TypeDefinitionIndex = 11561;

class BRGArchetype : public ::System::Object
{
public:
	// static const ::System::Int32 kStateBit_EnableLodOffset = 0x100; // 0x0
	// static const ::System::Int32 kStateBit_MatLodKeysShift = 0x9; // 0x0
	::UnityEngine::Rendering::BRGGraphicsArchetype* m_NativeArch; // 0x10
	::A30CD87095EDE666* m_Layout; // 0x18
	::System::Byte m_GroupMask; // 0x20
	::System::Boolean m_Disposed; // 0x21

	::System::Void _ctor(::A30CD87095EDE666* BC6527E05AE34294, ::System::Byte E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*, ::System::Byte))((::PBYTE)hIl2Cpp + BRGARCHETYPE__CTOR_OFFSET))(this, BC6527E05AE34294, E9017D0A9196C5F1);
	}

	::System::Boolean UpdateInstancedProp(::B7B379C54AE64373 F91819856C862CCF, ::B33C6887A3104AA2* BAF36548B016C114, ::System::Int32 F9D976C1CCAE48CC, ::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::B33C6887A3104AA2*, ::System::Int32, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + BRGARCHETYPE_UPDATEINSTANCEDPROP_OFFSET))(this, F91819856C862CCF, BAF36548B016C114, F9D976C1CCAE48CC, E195662459BB85EA);
	}

	::System::Boolean UpdateInstancedProp_1(::B7B379C54AE64373 F91819856C862CCF, ::B33C6887A3104AA2* BAF36548B016C114, ::System::Int32 F9D976C1CCAE48CC, ::UnityEngine::Matrix4x4 BE07DDE78696B027)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::B33C6887A3104AA2*, ::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + BRGARCHETYPE_UPDATEINSTANCEDPROP_1_OFFSET))(this, F91819856C862CCF, BAF36548B016C114, F9D976C1CCAE48CC, BE07DDE78696B027);
	}

	::System::Boolean get_UseNativeArch()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_GET_USENATIVEARCH_OFFSET))(this);
	}

	static ::UnityEngine::Bounds TransformLocalBoundsToWorld(::UnityEngine::Bounds F6A8CD1A6E414E3C, ::UnityEngine::Matrix4x4 ABB172A7F2840893)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + BRGARCHETYPE_TRANSFORMLOCALBOUNDSTOWORLD_OFFSET))(F6A8CD1A6E414E3C, ABB172A7F2840893);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean SetEntityStateBits_Native(::B7B379C54AE64373 F91819856C862CCF, ::miHoYo::HYG::BRGStateBit B6A115ABD2810839, ::System::Boolean EDED56E235519A4C)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::miHoYo::HYG::BRGStateBit, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SETENTITYSTATEBITS_NATIVE_OFFSET))(this, F91819856C862CCF, B6A115ABD2810839, EDED56E235519A4C);
	}

	::System::Boolean SetEntityStateBit(::B7B379C54AE64373 F91819856C862CCF, ::miHoYo::HYG::BRGStateBit B6A115ABD2810839, ::System::Boolean EDED56E235519A4C)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::miHoYo::HYG::BRGStateBit, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SETENTITYSTATEBIT_OFFSET))(this, F91819856C862CCF, B6A115ABD2810839, EDED56E235519A4C);
	}

	::System::Boolean SetEntityMaterial(::B7B379C54AE64373 F91819856C862CCF, ::UnityEngine::Rendering::BatchMaterialID B5D50C1258A7CE81)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SETENTITYMATERIAL_OFFSET))(this, F91819856C862CCF, B5D50C1258A7CE81);
	}

	static ::System::Void ExtractLodDataFromMeshGroup(::UnityEngine::Rendering::BatchRendererGroup* FB9634B161178EDB, ::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6, ::System::Span_1<::UnityEngine::Rendering::BatchMeshID> F8F50CB1252D534B, ::System::Span_1<::System::Byte> BF77D16DB78268EE, ::System::Byte& EC9D556D86AE5096)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::BatchRendererGroup*, ::UnityEngine::MiHoYoLodMeshGroup*, ::System::Span_1<::UnityEngine::Rendering::BatchMeshID>, ::System::Span_1<::System::Byte>, ::System::Byte&))((::PBYTE)hIl2Cpp + BRGARCHETYPE_EXTRACTLODDATAFROMMESHGROUP_OFFSET))(FB9634B161178EDB, BC9B33C1D9CD1DE6, F8F50CB1252D534B, BF77D16DB78268EE, EC9D556D86AE5096);
	}

	static ::System::Boolean get_IsNativeBRGAlive()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BRGARCHETYPE_GET_ISNATIVEBRGALIVE_OFFSET))();
	}

	::UnityEngine::MeshRenderer* CreateRendererFromEntity(::B7B379C54AE64373 EDA393FCA7BAF7C1, ::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::UnityEngine::MeshRenderer*(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BRGARCHETYPE_CREATERENDERERFROMENTITY_OFFSET))(this, EDA393FCA7BAF7C1, ACD87A545B888497);
	}

	::Unity::Jobs::JobHandle ScheduleTransformTracking()
	{
		return ((::Unity::Jobs::JobHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SCHEDULETRANSFORMTRACKING_OFFSET))(this);
	}

	::System::Boolean UpdateInstancedProp_2(::B7B379C54AE64373 F91819856C862CCF, ::B33C6887A3104AA2* BAF36548B016C114, ::System::Int32 F9D976C1CCAE48CC, ::UnityEngine::Vector4 EA22924C70403BEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::B33C6887A3104AA2*, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + BRGARCHETYPE_UPDATEINSTANCEDPROP_2_OFFSET))(this, F91819856C862CCF, BAF36548B016C114, F9D976C1CCAE48CC, EA22924C70403BEB);
	}

	static ::UnityEngine::MeshRenderer* CreateRendererFromProperties_Internal(::UnityEngine::GameObject* ACD87A545B888497, ::System::UInt32 AB90DD69A20D5264, ::UnityEngine::Rendering::BatchMeshID AA35B02703C485A4, ::UnityEngine::Rendering::BatchMaterialID F1F30E8E44748789, ::System::Byte B85D74BA09C7BCB4)
	{
		return ((::UnityEngine::MeshRenderer*(*)(::UnityEngine::GameObject*, ::System::UInt32, ::UnityEngine::Rendering::BatchMeshID, ::UnityEngine::Rendering::BatchMaterialID, ::System::Byte))((::PBYTE)hIl2Cpp + BRGARCHETYPE_CREATERENDERERFROMPROPERTIES_INTERNAL_OFFSET))(ACD87A545B888497, AB90DD69A20D5264, AA35B02703C485A4, F1F30E8E44748789, B85D74BA09C7BCB4);
	}

	::System::Void DestroyEntity_Native(::B7B379C54AE64373 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::B7B379C54AE64373))((::PBYTE)hIl2Cpp + BRGARCHETYPE_DESTROYENTITY_NATIVE_OFFSET))(this, F91819856C862CCF);
	}

	static ::System::Void ExtractLodDataFromMesh(::UnityEngine::Rendering::BatchRendererGroup* FB9634B161178EDB, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Span_1<::UnityEngine::Rendering::BatchMeshID> F8F50CB1252D534B, ::System::Span_1<::System::Byte> BF77D16DB78268EE)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::BatchRendererGroup*, ::UnityEngine::Mesh*, ::System::Span_1<::UnityEngine::Rendering::BatchMeshID>, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + BRGARCHETYPE_EXTRACTLODDATAFROMMESH_OFFSET))(FB9634B161178EDB, F4EB4AC59F63464E, F8F50CB1252D534B, BF77D16DB78268EE);
	}

	::System::Void EnsurePlaybackComplete()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_ENSUREPLAYBACKCOMPLETE_OFFSET))(this);
	}

	::UnityEngine::Rendering::BatchMaterialID SwapEntityMaterial(::B7B379C54AE64373 F91819856C862CCF, ::UnityEngine::Material* AF1400AEEE1F00D5, ::UnityEngine::Rendering::BatchMaterialID B654ABB01BA82FBB)
	{
		return ((::UnityEngine::Rendering::BatchMaterialID(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::Material*, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SWAPENTITYMATERIAL_OFFSET))(this, F91819856C862CCF, AF1400AEEE1F00D5, B654ABB01BA82FBB);
	}

	::B7B379C54AE64373 CreateEntityRaw_Native(::System::ReadOnlySpan_1<::System::Byte> FCDB624EE34EC230, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Byte B85D74BA09C7BCB4, ::UnityEngine::Rendering::ShadowCastingMode A575F90959BACC62, ::UnityEngine::Rendering::BatchMaterialID F1F30E8E44748789, ::System::ReadOnlySpan_1<::UnityEngine::Rendering::BatchMeshID> F8F50CB1252D534B, ::System::ReadOnlySpan_1<::System::Byte> BF77D16DB78268EE, ::UnityEngine::Transform* ADDCDAE83A8AEA62, ::UnityEngine::Bounds F6A8CD1A6E414E3C, ::System::Boolean FEFB8C659108C6BA, ::System::Byte F35B4D82496111C8, ::System::Boolean B9DEDDF8AEE21AFC, ::System::Byte EC9D556D86AE5096)
	{
		return ((::B7B379C54AE64373(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::UnityEngine::Bounds, ::System::Byte, ::UnityEngine::Rendering::ShadowCastingMode, ::UnityEngine::Rendering::BatchMaterialID, ::System::ReadOnlySpan_1<::UnityEngine::Rendering::BatchMeshID>, ::System::ReadOnlySpan_1<::System::Byte>, ::UnityEngine::Transform*, ::UnityEngine::Bounds, ::System::Boolean, ::System::Byte, ::System::Boolean, ::System::Byte))((::PBYTE)hIl2Cpp + BRGARCHETYPE_CREATEENTITYRAW_NATIVE_OFFSET))(this, FCDB624EE34EC230, A8ED4D0DFAAA0FDA, B85D74BA09C7BCB4, A575F90959BACC62, F1F30E8E44748789, F8F50CB1252D534B, BF77D16DB78268EE, ADDCDAE83A8AEA62, F6A8CD1A6E414E3C, FEFB8C659108C6BA, F35B4D82496111C8, B9DEDDF8AEE21AFC, EC9D556D86AE5096);
	}

	::UnityEngine::MeshRenderer* CreateRendererFromEntity_Native(::B7B379C54AE64373 EDA393FCA7BAF7C1, ::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::UnityEngine::MeshRenderer*(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BRGARCHETYPE_CREATERENDERERFROMENTITY_NATIVE_OFFSET))(this, EDA393FCA7BAF7C1, ACD87A545B888497);
	}

	::System::Boolean CreateEntityFromRenderer(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6, ::UnityEngine::Material* B81365029BF3C26C, ::B7B379C54AE64373& EDA393FCA7BAF7C1, ::UnityEngine::Rendering::BatchMaterialID& AC0B8E1633B3E8CB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::MiHoYoLodMeshGroup*, ::UnityEngine::Material*, ::B7B379C54AE64373&, ::UnityEngine::Rendering::BatchMaterialID&))((::PBYTE)hIl2Cpp + BRGARCHETYPE_CREATEENTITYFROMRENDERER_OFFSET))(this, B139C40FA156547E, BC9B33C1D9CD1DE6, B81365029BF3C26C, EDA393FCA7BAF7C1, AC0B8E1633B3E8CB);
	}

	::System::Boolean UpdateInstancedProp_3(::B7B379C54AE64373 F91819856C862CCF, ::B33C6887A3104AA2* BAF36548B016C114, ::System::Int32 F9D976C1CCAE48CC, ::System::Int32 EA22924C70403BEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::B33C6887A3104AA2*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BRGARCHETYPE_UPDATEINSTANCEDPROP_3_OFFSET))(this, F91819856C862CCF, BAF36548B016C114, F9D976C1CCAE48CC, EA22924C70403BEB);
	}

	::System::Boolean SetEntityMesh(::B7B379C54AE64373 F91819856C862CCF, ::UnityEngine::Rendering::BatchRendererGroup_BRGLodMeshUpdate A2ADE5ADE830CA49)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::Rendering::BatchRendererGroup_BRGLodMeshUpdate))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SETENTITYMESH_OFFSET))(this, F91819856C862CCF, A2ADE5ADE830CA49);
	}

	::Unity::Jobs::JobHandle SchedulePlayback(::Unity::Jobs::JobHandle F9EC0607A30D1428)
	{
		return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SCHEDULEPLAYBACK_OFFSET))(this, F9EC0607A30D1428);
	}

	::System::Void CompletePlayback()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_COMPLETEPLAYBACK_OFFSET))(this);
	}

	::System::Void CommitToGPU()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_COMMITTOGPU_OFFSET))(this);
	}

	::System::Boolean SetEntityMesh_Native(::B7B379C54AE64373 F91819856C862CCF, ::UnityEngine::Rendering::BatchRendererGroup_BRGLodMeshUpdate A2ADE5ADE830CA49)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::Rendering::BatchRendererGroup_BRGLodMeshUpdate))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SETENTITYMESH_NATIVE_OFFSET))(this, F91819856C862CCF, A2ADE5ADE830CA49);
	}

	::System::Boolean SwapEntityMaterial_Native(::B7B379C54AE64373 F91819856C862CCF, ::UnityEngine::Rendering::BatchMaterialID A774BF02362DE224, ::UnityEngine::Rendering::BatchMaterialID B654ABB01BA82FBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::Rendering::BatchMaterialID, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SWAPENTITYMATERIAL_NATIVE_OFFSET))(this, F91819856C862CCF, A774BF02362DE224, B654ABB01BA82FBB);
	}

	static ::System::UInt32 BuildInitialStateBits(::UnityEngine::Rendering::ShadowCastingMode A575F90959BACC62, ::System::Boolean FEFB8C659108C6BA, ::System::Byte F35B4D82496111C8, ::System::Boolean B9DEDDF8AEE21AFC)
	{
		return ((::System::UInt32(*)(::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPE_BUILDINITIALSTATEBITS_OFFSET))(A575F90959BACC62, FEFB8C659108C6BA, F35B4D82496111C8, B9DEDDF8AEE21AFC);
	}

	::System::Boolean UpdateInstancedProp_4(::B7B379C54AE64373 F91819856C862CCF, ::B33C6887A3104AA2* BAF36548B016C114, ::System::Int32 F9D976C1CCAE48CC, ::System::Single EA22924C70403BEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::B33C6887A3104AA2*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + BRGARCHETYPE_UPDATEINSTANCEDPROP_4_OFFSET))(this, F91819856C862CCF, BAF36548B016C114, F9D976C1CCAE48CC, EA22924C70403BEB);
	}

	::B7B379C54AE64373 CreateEntityRaw(::System::ReadOnlySpan_1<::System::Byte> FCDB624EE34EC230, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Byte B85D74BA09C7BCB4, ::UnityEngine::Rendering::ShadowCastingMode A575F90959BACC62, ::UnityEngine::Rendering::BatchMaterialID F1F30E8E44748789, ::System::ReadOnlySpan_1<::UnityEngine::Rendering::BatchMeshID> F8F50CB1252D534B, ::System::ReadOnlySpan_1<::System::Byte> BF77D16DB78268EE, ::UnityEngine::Transform* ADDCDAE83A8AEA62, ::UnityEngine::Bounds F6A8CD1A6E414E3C, ::System::Boolean FEFB8C659108C6BA, ::System::Byte F35B4D82496111C8, ::System::Boolean B9DEDDF8AEE21AFC, ::System::Byte EC9D556D86AE5096)
	{
		return ((::B7B379C54AE64373(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::UnityEngine::Bounds, ::System::Byte, ::UnityEngine::Rendering::ShadowCastingMode, ::UnityEngine::Rendering::BatchMaterialID, ::System::ReadOnlySpan_1<::UnityEngine::Rendering::BatchMeshID>, ::System::ReadOnlySpan_1<::System::Byte>, ::UnityEngine::Transform*, ::UnityEngine::Bounds, ::System::Boolean, ::System::Byte, ::System::Boolean, ::System::Byte))((::PBYTE)hIl2Cpp + BRGARCHETYPE_CREATEENTITYRAW_OFFSET))(this, FCDB624EE34EC230, A8ED4D0DFAAA0FDA, B85D74BA09C7BCB4, A575F90959BACC62, F1F30E8E44748789, F8F50CB1252D534B, BF77D16DB78268EE, ADDCDAE83A8AEA62, F6A8CD1A6E414E3C, FEFB8C659108C6BA, F35B4D82496111C8, B9DEDDF8AEE21AFC, EC9D556D86AE5096);
	}

	::System::Boolean get_IsDisposed()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_GET_ISDISPOSED_OFFSET))(this);
	}

	::System::Boolean UpdateInstancedProp_Native(::B7B379C54AE64373 F91819856C862CCF, ::B33C6887A3104AA2* BAF36548B016C114, ::System::Int32 F9D976C1CCAE48CC, ::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::B33C6887A3104AA2*, ::System::Int32, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + BRGARCHETYPE_UPDATEINSTANCEDPROP_NATIVE_OFFSET))(this, F91819856C862CCF, BAF36548B016C114, F9D976C1CCAE48CC, E195662459BB85EA);
	}

	::System::Boolean UpdateInstancedProp_5(::B7B379C54AE64373 F91819856C862CCF, ::B33C6887A3104AA2* BAF36548B016C114, ::System::Int32 F9D976C1CCAE48CC, ::UnityEngine::Color EA22924C70403BEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::B33C6887A3104AA2*, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + BRGARCHETYPE_UPDATEINSTANCEDPROP_5_OFFSET))(this, F91819856C862CCF, BAF36548B016C114, F9D976C1CCAE48CC, EA22924C70403BEB);
	}

	::System::Void BRGArchetypeNative()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_BRGARCHETYPENATIVE_OFFSET))(this);
	}

	::System::Void DestroyEntity(::B7B379C54AE64373& F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::B7B379C54AE64373&))((::PBYTE)hIl2Cpp + BRGARCHETYPE_DESTROYENTITY_OFFSET))(this, F91819856C862CCF);
	}

	::System::Boolean SetEntityMaterial_Native(::B7B379C54AE64373 F91819856C862CCF, ::UnityEngine::Rendering::BatchMaterialID B5D50C1258A7CE81)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + BRGARCHETYPE_SETENTITYMATERIAL_NATIVE_OFFSET))(this, F91819856C862CCF, B5D50C1258A7CE81);
	}
};
