#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINRENDERPASS_OFFSET UNITYSDK_OFFSET(0x14F17680)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_1_OFFSET UNITYSDK_OFFSET(0x14F17750)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_2_OFFSET UNITYSDK_OFFSET(0x14F17980)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_3_OFFSET UNITYSDK_OFFSET(0x14F179C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_OFFSET UNITYSDK_OFFSET(0x14F173D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_CLEARRENDERPASSINFO_OFFSET UNITYSDK_OFFSET(0x14F17320)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_CLEARSUBPASSINFO_OFFSET UNITYSDK_OFFSET(0x14F17890)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_ENDRENDERPASS_OFFSET UNITYSDK_OFFSET(0x14F178B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_ENDSUBPASS_OFFSET UNITYSDK_OFFSET(0x14F17620)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_ISMATCHINGSUBPASS_OFFSET UNITYSDK_OFFSET(0x14F17590)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_SETSCRIPTABLERENDERCONTEXT_OFFSET UNITYSDK_OFFSET(0x14F173C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_UPDATERENDERPASSINFO_OFFSET UNITYSDK_OFFSET(0x14F17350)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_UPDATESUBPASSINFO_OFFSET UNITYSDK_OFFSET(0x14F17390)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F179B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileSubPassContext_TypeDefinitionIndex = 48463;

	class MobileSubPassContext : public ::System::Object
	{
	public:
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor> attachments; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> colors; // 0x20
		::System::Byte _padding1[0x8];
		::System::Int32 width; // 0x30
		::System::Int32 depthAttachmentIndex; // 0x34
		::System::Int32 height; // 0x38
		::System::Boolean isStencilReadOnly; // 0x3C
		::System::Boolean hasValidSubPass; // 0x3D
		::System::Boolean isDepthReadOnly; // 0x3E
		::System::Byte _padding2[0x1];
		::System::Int32 msaaSamples; // 0x40
		::System::Byte _padding3[0x4];
		::Unity::Collections::NativeArray_1<::System::Int32> inputs; // 0x48
		::System::Byte _padding4[0x8];
		::UnityEngine::Rendering::ScriptableRenderContext context; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRenderPassInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_CLEARRENDERPASSINFO_OFFSET))(this);
		}

		::System::Void UpdateSubPassInfo(::Unity::Collections::NativeArray_1<::System::Int32> F9854C9EC14173F7, ::Unity::Collections::NativeArray_1<::System::Int32> EF980E50F8CC0871, ::System::Boolean E3109CD0B800DBA8, ::System::Boolean BF97644D3967885D)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Int32>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_UPDATESUBPASSINFO_OFFSET))(this, F9854C9EC14173F7, EF980E50F8CC0871, E3109CD0B800DBA8, BF97644D3967885D);
		}

		::System::Void SetScriptableRenderContext(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_SETSCRIPTABLERENDERCONTEXT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean BeginSubPass(::Unity::Collections::NativeArray_1<::System::Int32> F9854C9EC14173F7, ::Unity::Collections::NativeArray_1<::System::Int32> EF980E50F8CC0871, ::System::Boolean E3109CD0B800DBA8, ::System::Boolean BF97644D3967885D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Int32>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_OFFSET))(this, F9854C9EC14173F7, EF980E50F8CC0871, E3109CD0B800DBA8, BF97644D3967885D);
		}

		::System::Void BeginRenderPass(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor> B6F00493429FE827, ::System::Int32 BE137C3AABB77790, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 A3C89369213EBED1)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINRENDERPASS_OFFSET))(this, B6F00493429FE827, BE137C3AABB77790, A3E33A54D93E6797, FD358CE667466C93, A3C89369213EBED1);
		}

		::System::Boolean BeginSubPass_1(::Unity::Collections::NativeArray_1<::System::Int32> F9854C9EC14173F7, ::System::Boolean E3109CD0B800DBA8, ::System::Boolean BF97644D3967885D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_1_OFFSET))(this, F9854C9EC14173F7, E3109CD0B800DBA8, BF97644D3967885D);
		}

		::System::Void ClearSubPassInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_CLEARSUBPASSINFO_OFFSET))(this);
		}

		::System::Void EndRenderPass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_ENDRENDERPASS_OFFSET))(this);
		}

		::System::Boolean BeginSubPass_2(::Unity::Collections::NativeArray_1<::System::Int32> F9854C9EC14173F7, ::Unity::Collections::NativeArray_1<::System::Int32> EF980E50F8CC0871, ::System::Boolean E8D78DFAF48D6A47)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Int32>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_2_OFFSET))(this, F9854C9EC14173F7, EF980E50F8CC0871, E8D78DFAF48D6A47);
		}

		::System::Void UpdateRenderPassInfo(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor> B6F00493429FE827, ::System::Int32 BE137C3AABB77790, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 A3C89369213EBED1)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_UPDATERENDERPASSINFO_OFFSET))(this, B6F00493429FE827, BE137C3AABB77790, A3E33A54D93E6797, FD358CE667466C93, A3C89369213EBED1);
		}

		::System::Void EndSubPass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_ENDSUBPASS_OFFSET))(this);
		}

		::System::Boolean IsMatchingSubPass(::Unity::Collections::NativeArray_1<::System::Int32> F9854C9EC14173F7, ::Unity::Collections::NativeArray_1<::System::Int32> EF980E50F8CC0871, ::System::Boolean E3109CD0B800DBA8, ::System::Boolean BF97644D3967885D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Int32>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_ISMATCHINGSUBPASS_OFFSET))(this, F9854C9EC14173F7, EF980E50F8CC0871, E3109CD0B800DBA8, BF97644D3967885D);
		}

		::System::Boolean BeginSubPass_3(::Unity::Collections::NativeArray_1<::System::Int32> F9854C9EC14173F7, ::System::Boolean E8D78DFAF48D6A47)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILESUBPASSCONTEXT_BEGINSUBPASS_3_OFFSET))(this, F9854C9EC14173F7, E8D78DFAF48D6A47);
		}
	};
}
