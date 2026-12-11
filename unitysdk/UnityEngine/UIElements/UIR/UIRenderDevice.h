#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/UIR/UIRenderDevice_DrawStatistics.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Transform3x4.h"
#include "unitysdk/UnityEngine/UIElements/UIR/UIRenderDevice_AllocToUpdate.h"
#include "unitysdk/UnityEngine/UIElements/UIR/UIRenderDevice_EvaluationState.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Exception; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements::UIR { class DrawParams; }
namespace UnityEngine::UIElements::UIR { class MeshHandle; }
namespace UnityEngine::UIElements::UIR { class Page; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }
namespace UnityEngine::UIElements::UIR { class TextureSlotManager; }
namespace UnityEngine::UIElements::UIR { template <typename T> class LinkedPool_1; }

#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ACTIVEUPDATESFORMESHHANDLE_OFFSET UNITYSDK_OFFSET(0x15311EC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ADVANCEFRAME_OFFSET UNITYSDK_OFFSET(0x1530F940)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ALLOCATE_1_OFFSET UNITYSDK_OFFSET(0x15314CC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x15311290)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_APPLYBATCHSTATE_OFFSET UNITYSDK_OFFSET(0x15313500)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_APPLYDRAWCOMMANDSTATE_OFFSET UNITYSDK_OFFSET(0x15315B70)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_COMPLETECREATION_OFFSET UNITYSDK_OFFSET(0x15311BD0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x15314DD0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15313EC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_EVALUATECHAIN_OFFSET UNITYSDK_OFFSET(0x15311F50)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_FLUSHALLPENDINGDEVICEDISPOSES_OFFSET UNITYSDK_OFFSET(0x15300D80)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_FREE_OFFSET UNITYSDK_OFFSET(0x15315F10)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GATHERDRAWSTATISTICS_OFFSET UNITYSDK_OFFSET(0x1530F820)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_BREAKBATCHES_OFFSET UNITYSDK_OFFSET(0x15314090)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_DEFAULTSHADERINFOTEXARGB8_OFFSET UNITYSDK_OFFSET(0x15310420)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_DEFAULTSHADERINFOTEXFLOAT_OFFSET UNITYSDK_OFFSET(0x15310B00)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15315F00)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_FULLYCREATED_OFFSET UNITYSDK_OFFSET(0x15311CC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_MAXVERTICESPERPAGE_OFFSET UNITYSDK_OFFSET(0x15314270)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_SHADERMODELIS35_OFFSET UNITYSDK_OFFSET(0x15314E00)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_VERTEXTEXTURINGISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x15315040)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_INITVERTEXDECLARATION_OFFSET UNITYSDK_OFFSET(0x15310900)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_KICKRANGES_OFFSET UNITYSDK_OFFSET(0x153136D0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ONENGINEUPDATEGLOBAL_OFFSET UNITYSDK_OFFSET(0x153167F0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ONFLUSHPENDINGRESOURCES_OFFSET UNITYSDK_OFFSET(0x15314FF0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ONFRAMERENDERINGBEGIN_OFFSET UNITYSDK_OFFSET(0x1530F840)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_PREPAREFORGFXDEVICERECREATE_OFFSET UNITYSDK_OFFSET(0x15300BA0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_PROCESSDEVICEFREEQUEUE_OFFSET UNITYSDK_OFFSET(0x153139E0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_PRUNEUNUSEDPAGES_OFFSET UNITYSDK_OFFSET(0x15311CD0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_SET_BREAKBATCHES_OFFSET UNITYSDK_OFFSET(0x15311280)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1530F810)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_TRYALLOCFROMPAGE_OFFSET UNITYSDK_OFFSET(0x15311A40)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATEAFTERGPUUSEDDATA_OFFSET UNITYSDK_OFFSET(0x15315230)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATECOPYBACKINDICES_OFFSET UNITYSDK_OFFSET(0x15311DC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATEFENCEVALUE_OFFSET UNITYSDK_OFFSET(0x15313940)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATE_1_OFFSET UNITYSDK_OFFSET(0x15315D80)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x153159D0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_WAITONCPUFENCE_OFFSET UNITYSDK_OFFSET(0x15313E00)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_WRAPUPGFXDEVICERECREATE_OFFSET UNITYSDK_OFFSET(0x15300DE0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x153140A0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15314290)
#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x15314280)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRenderDevice_TypeDefinitionIndex = 49476;

	class UIRenderDevice : public ::System::Object
	{
	public:
		static ::UnityEngine::Texture2D** StaticGet_s_DefaultShaderInfoTexFloat()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0x2BAA8, 2);
		}
		static ::UnityEngine::Texture2D** StaticGet_s_DefaultShaderInfoTexARGB8()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0x2BAB0, 2);
		}
		static ::System::Collections::Generic::LinkedList_1<::System::Object*>** StaticGet_m_DeviceFreeQueue()
		{
			return (::System::Collections::Generic::LinkedList_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0x2BAB8, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerAllocate()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF48, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerAdvanceFrame()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF50, 1);
		}
		static ::System::Int32* StaticGet_m_ActiveDeviceCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF58, 1);
		}
		static ::System::Int32* StaticGet_s_TransformsPropID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF5C, 1);
		}
		static ::System::Int32* StaticGet_s_ClipRectsPropID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF60, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerBeforeDraw()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF68, 1);
		}
		static ::System::Int32* StaticGet_s_ShaderInfoTexID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF70, 1);
		}
		static ::System::Int32* StaticGet_s_GradientSettingsTexID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF74, 1);
		}
		static ::System::Boolean* StaticGet_m_SubscribedToNotifications()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF78, 1);
		}
		static ::System::Boolean* StaticGet_m_SynchronousFree()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF79, 1);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet_s_ShaderModelIs35()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF7A, 1);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet_s_VertexTexturingIsAvailable()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF7C, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerFence()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF80, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerFree()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRenderDevice_TypeDefinitionIndex)->GetStaticField(0xCF88, 1);
		}
		::System::Boolean m_MockDevice; // 0x10
		::System::Byte _padding0[0x7];
		::System::IntPtr m_DefaultStencilState; // 0x18
		::System::IntPtr m_VertexDecl; // 0x20
		::UnityEngine::UIElements::UIR::Page* m_FirstPage; // 0x28
		::System::UInt32 m_NextPageVertexCount; // 0x30
		::System::UInt32 m_LargeMeshVertexCount; // 0x34
		::System::Single m_IndexToVertexCountRatio; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_DeferredFrees; // 0x40
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_Updates; // 0x48
		::Il2CppArray<::System::UInt32>* m_Fences; // 0x50
		::UnityEngine::MaterialPropertyBlock* m_StandardMatProps; // 0x58
		::System::UInt32 m_FrameIndex; // 0x60
		::System::UInt32 m_NextUpdateID; // 0x64
		::UnityEngine::UIElements::UIR::UIRenderDevice_DrawStatistics m_DrawStats; // 0x68
		::System::Byte _padding2[0x4];
		::UnityEngine::UIElements::UIR::LinkedPool_1<::UnityEngine::UIElements::UIR::MeshHandle*>* m_MeshHandles; // 0x90
		::UnityEngine::UIElements::UIR::DrawParams* m_DrawParams; // 0x98
		::UnityEngine::UIElements::UIR::TextureSlotManager* m_TextureSlotManager; // 0xA0
		::System::UInt32 _maxVerticesPerPage_k__BackingField; // 0xA8
		::System::Boolean _breakBatches_k__BackingField; // 0xAC
		::System::Boolean _disposed_k__BackingField; // 0xAD

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt32 F15C039CBC38BAE7, ::System::UInt32 B0831DB76E44CD5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE__CTOR_OFFSET))(this, F15C039CBC38BAE7, B0831DB76E44CD5B);
		}

		::System::Void _ctor_1(::System::UInt32 F15C039CBC38BAE7, ::System::UInt32 B0831DB76E44CD5B, ::System::Boolean FD8C1AF9BC3F12E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE__CTOR_1_OFFSET))(this, F15C039CBC38BAE7, B0831DB76E44CD5B, FD8C1AF9BC3F12E0);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::UIR::UIRenderDevice_DrawStatistics GatherDrawStatistics()
		{
			return ((::UnityEngine::UIElements::UIR::UIRenderDevice_DrawStatistics(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GATHERDRAWSTATISTICS_OFFSET))(this);
		}

		::System::Void OnFrameRenderingBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ONFRAMERENDERINGBEGIN_OFFSET))(this);
		}

		static ::UnityEngine::Texture2D* get_defaultShaderInfoTexARGB8()
		{
			return ((::UnityEngine::Texture2D*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_DEFAULTSHADERINFOTEXARGB8_OFFSET))();
		}

		::System::Void InitVertexDeclaration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_INITVERTEXDECLARATION_OFFSET))(this);
		}

		static ::UnityEngine::Texture2D* get_defaultShaderInfoTexFloat()
		{
			return ((::UnityEngine::Texture2D*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_DEFAULTSHADERINFOTEXFLOAT_OFFSET))();
		}

		::System::Void set_breakBatches(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_SET_BREAKBATCHES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Allocate(::UnityEngine::UIElements::UIR::MeshHandle* BC0D3C0C711BB693, ::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>& FDE16DEE4B0DEEE4, ::Unity::Collections::NativeSlice_1<::System::UInt16>& E1BCC32905D97EBE, ::System::Boolean E45DBD4C5A3616F6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::UInt32, ::System::UInt32, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>&, ::Unity::Collections::NativeSlice_1<::System::UInt16>&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ALLOCATE_OFFSET))(this, BC0D3C0C711BB693, EEEFEBFF36098250, BBC74B5BEEC3F16D, FDE16DEE4B0DEEE4, E1BCC32905D97EBE, E45DBD4C5A3616F6);
		}

		static ::System::Void PrepareForGfxDeviceRecreate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_PREPAREFORGFXDEVICERECREATE_OFFSET))();
		}

		::System::Void CompleteCreation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_COMPLETECREATION_OFFSET))(this);
		}

		::System::Void PruneUnusedPages()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_PRUNEUNUSEDPAGES_OFFSET))(this);
		}

		::System::Void UpdateCopyBackIndices(::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E, ::System::Boolean E8E30198D2F74773)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATECOPYBACKINDICES_OFFSET))(this, F4EB4AC59F63464E, E8E30198D2F74773);
		}

		::System::Void EvaluateChain(::UnityEngine::UIElements::UIR::RenderChainCommand* BE5584493B4C2661, ::UnityEngine::Material* FA81788D840EDD56, ::UnityEngine::Material* B9FA84183B1D16D2, ::UnityEngine::Texture* E7AF4DCE274EC4B7, ::UnityEngine::Texture* F981A7962DE9F5C4, ::System::Single EFD0E832488DD6FB, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::Transform3x4> B40463BE9FE9EDD5, ::Unity::Collections::NativeSlice_1<::UnityEngine::Vector4> FC66DD24431167D5, ::UnityEngine::MaterialPropertyBlock* A5307EF56282E647, ::System::Boolean BE80439C24BB2C5A, ::System::Exception*& AC811D76EB3CA5FF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChainCommand*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::Transform3x4>, ::Unity::Collections::NativeSlice_1<::UnityEngine::Vector4>, ::UnityEngine::MaterialPropertyBlock*, ::System::Boolean, ::System::Exception*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_EVALUATECHAIN_OFFSET))(this, BE5584493B4C2661, FA81788D840EDD56, B9FA84183B1D16D2, E7AF4DCE274EC4B7, F981A7962DE9F5C4, EFD0E832488DD6FB, B40463BE9FE9EDD5, FC66DD24431167D5, A5307EF56282E647, BE80439C24BB2C5A, AC811D76EB3CA5FF);
		}

		static ::System::Void FlushAllPendingDeviceDisposes()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_FLUSHALLPENDINGDEVICEDISPOSES_OFFSET))();
		}

		::System::Void AdvanceFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ADVANCEFRAME_OFFSET))(this);
		}

		static ::System::Void ProcessDeviceFreeQueue()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_PROCESSDEVICEFREEQUEUE_OFFSET))();
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean get_breakBatches()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_BREAKBATCHES_OFFSET))(this);
		}

		::System::UInt32 get_maxVerticesPerPage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_MAXVERTICESPERPAGE_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::MeshHandle* Allocate_1(::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>& FDE16DEE4B0DEEE4, ::Unity::Collections::NativeSlice_1<::System::UInt16>& E1BCC32905D97EBE, ::System::UInt16& EFF1488DC3B09BA5)
		{
			return ((::UnityEngine::UIElements::UIR::MeshHandle*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>&, ::Unity::Collections::NativeSlice_1<::System::UInt16>&, ::System::UInt16&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ALLOCATE_1_OFFSET))(this, EEEFEBFF36098250, BBC74B5BEEC3F16D, FDE16DEE4B0DEEE4, E1BCC32905D97EBE, EFF1488DC3B09BA5);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_DISPOSE_1_OFFSET))(this);
		}

		static ::System::Boolean get_shaderModelIs35()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_SHADERMODELIS35_OFFSET))();
		}

		static ::System::Void OnFlushPendingResources()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ONFLUSHPENDINGRESOURCES_OFFSET))();
		}

		::System::Boolean get_fullyCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_FULLYCREATED_OFFSET))(this);
		}

		::System::Void WaitOnCpuFence(::System::UInt32 ABB504290C319D2D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_WAITONCPUFENCE_OFFSET))(this, ABB504290C319D2D);
		}

		static ::System::Boolean get_vertexTexturingIsAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_VERTEXTEXTURINGISAVAILABLE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Object*>* ActiveUpdatesForMeshHandle(::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ACTIVEUPDATESFORMESHHANDLE_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void UpdateFenceValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATEFENCEVALUE_OFFSET))(this);
		}

		::System::Void UpdateAfterGPUUsedData(::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E, ::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>& FDE16DEE4B0DEEE4, ::Unity::Collections::NativeSlice_1<::System::UInt16>& E1BCC32905D97EBE, ::System::UInt16& EFF1488DC3B09BA5, ::UnityEngine::UIElements::UIR::UIRenderDevice_AllocToUpdate& FFF292EF1C0688C1, ::System::Boolean E8E30198D2F74773)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::UInt32, ::System::UInt32, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>&, ::Unity::Collections::NativeSlice_1<::System::UInt16>&, ::System::UInt16&, ::UnityEngine::UIElements::UIR::UIRenderDevice_AllocToUpdate&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATEAFTERGPUUSEDDATA_OFFSET))(this, F4EB4AC59F63464E, EEEFEBFF36098250, BBC74B5BEEC3F16D, FDE16DEE4B0DEEE4, E1BCC32905D97EBE, EFF1488DC3B09BA5, FFF292EF1C0688C1, E8E30198D2F74773);
		}

		::System::Void KickRanges(::PVOID EC65114A4D4DE218, ::System::Int32& B808ED25C4C79500, ::System::Int32& EAE809110049F391, ::System::Int32 A2B41E382CD4F0C7, ::UnityEngine::UIElements::UIR::Page* E9EAFE62916E68D3)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32, ::UnityEngine::UIElements::UIR::Page*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_KICKRANGES_OFFSET))(this, EC65114A4D4DE218, B808ED25C4C79500, EAE809110049F391, A2B41E382CD4F0C7, E9EAFE62916E68D3);
		}

		::System::Boolean TryAllocFromPage(::UnityEngine::UIElements::UIR::Page* B3723E44FA724222, ::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::UnityEngine::UIElements::UIR::Alloc& EF4AF46F399EC514, ::UnityEngine::UIElements::UIR::Alloc& FC57822442DABF44, ::System::Boolean E45DBD4C5A3616F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::UIR::Page*, ::System::UInt32, ::System::UInt32, ::UnityEngine::UIElements::UIR::Alloc&, ::UnityEngine::UIElements::UIR::Alloc&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_TRYALLOCFROMPAGE_OFFSET))(this, B3723E44FA724222, EEEFEBFF36098250, BBC74B5BEEC3F16D, EF4AF46F399EC514, FC57822442DABF44, E45DBD4C5A3616F6);
		}

		static ::System::Void WrapUpGfxDeviceRecreate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_WRAPUPGFXDEVICERECREATE_OFFSET))();
		}

		::System::Void Update(::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E, ::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>& FDE16DEE4B0DEEE4, ::Unity::Collections::NativeSlice_1<::System::UInt16>& E1BCC32905D97EBE, ::System::UInt16& EFF1488DC3B09BA5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::UInt32, ::System::UInt32, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>&, ::Unity::Collections::NativeSlice_1<::System::UInt16>&, ::System::UInt16&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATE_OFFSET))(this, F4EB4AC59F63464E, EEEFEBFF36098250, BBC74B5BEEC3F16D, FDE16DEE4B0DEEE4, E1BCC32905D97EBE, EFF1488DC3B09BA5);
		}

		::System::Void ApplyDrawCommandState(::UnityEngine::UIElements::UIR::RenderChainCommand* BA7C6ED53DB25D8F, ::System::Int32 E5A36C23239A4FA7, ::UnityEngine::Material* AF1400AEEE1F00D5, ::System::Boolean AB85CF23FFA8AB2C, ::UnityEngine::UIElements::UIR::UIRenderDevice_EvaluationState& F9FFA2AEF93F2DFF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChainCommand*, ::System::Int32, ::UnityEngine::Material*, ::System::Boolean, ::UnityEngine::UIElements::UIR::UIRenderDevice_EvaluationState&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_APPLYDRAWCOMMANDSTATE_OFFSET))(this, BA7C6ED53DB25D8F, E5A36C23239A4FA7, AF1400AEEE1F00D5, AB85CF23FFA8AB2C, F9FFA2AEF93F2DFF);
		}

		::System::Void Update_1(::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E, ::System::UInt32 EEEFEBFF36098250, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>& FDE16DEE4B0DEEE4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::UInt32, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_UPDATE_1_OFFSET))(this, F4EB4AC59F63464E, EEEFEBFF36098250, FDE16DEE4B0DEEE4);
		}

		::System::Void ApplyBatchState(::UnityEngine::UIElements::UIR::UIRenderDevice_EvaluationState& F9FFA2AEF93F2DFF, ::System::Boolean BE80439C24BB2C5A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::UIRenderDevice_EvaluationState&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_APPLYBATCHSTATE_OFFSET))(this, F9FFA2AEF93F2DFF, BE80439C24BB2C5A);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void Free(::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::MeshHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_FREE_OFFSET))(this, F4EB4AC59F63464E);
		}

		static ::System::Void OnEngineUpdateGlobal()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_ONENGINEUPDATEGLOBAL_OFFSET))();
		}
	};
}
