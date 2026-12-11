#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/VisibleReflectionProbe.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_GETLINEARINTENSITY_OFFSET UNITYSDK_OFFSET(0x14DCB450)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x14DCBC30)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14DCBD60)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14DCB550)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14DCBC50)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_WRITETOBUFFER_OFFSET UNITYSDK_OFFSET(0x14DCBA00)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_WRITETONATIVESTAGING_OFFSET UNITYSDK_OFFSET(0x14DCB740)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DCBC70)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCB570)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeSubData_TypeDefinitionIndex = 47708;

	struct alignas(8) ReflectionProbeSubData
	{
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_BoxMax()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5A8, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_TODParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5AC, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5B0, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_MipScaleOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5B4, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_ArrayIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5B8, 1);
		}
		static ::System::Int32* StaticGet_k_maxMipCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5BC, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_ScaleOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5C0, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_BoxMin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5C4, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_ProbePosition()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5C8, 1);
		}
		static ::System::Int32* StaticGet__Lighting_urp_ReflProbes_TODScaleOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeSubData_TypeDefinitionIndex)->GetStaticField(0xB5CC, 1);
		}
		::System::Int32 count; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector4>* boxMax; // 0x18
		::Il2CppArray<::UnityEngine::Vector4>* boxMin; // 0x20
		::Il2CppArray<::UnityEngine::Vector4>* probePosition; // 0x28
		::Il2CppArray<::UnityEngine::Vector4>* mipScaleOffset; // 0x30
		::Il2CppArray<::UnityEngine::Vector4>* scaleOffset; // 0x38
		::Il2CppArray<::UnityEngine::Vector4>* arrayIndex; // 0x40
		::Il2CppArray<::UnityEngine::Vector4>* todParams; // 0x48
		::Il2CppArray<::UnityEngine::Vector4>* todScaleOffset; // 0x50

		::System::Void _ctor(::System::Int32 E7263C8A2410D91A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA__CTOR_OFFSET))(this, E7263C8A2410D91A);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA__CCTOR_OFFSET))();
		}

		static ::System::Single GetLinearIntensity(::UnityEngine::Rendering::VisibleReflectionProbe BE0B2D81074A31AD)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::VisibleReflectionProbe))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_GETLINEARINTENSITY_OFFSET))(BE0B2D81074A31AD);
		}

		::System::Void SetGlobal(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_SETGLOBAL_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void WriteToNativeStaging(::System::Int32 EF85036E187FFDBD, ::System::Int32 E9163A0E4A354828, ::System::Int32 B2DBC189FFF9B6E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_WRITETONATIVESTAGING_OFFSET))(this, EF85036E187FFDBD, E9163A0E4A354828, B2DBC189FFF9B6E5);
		}

		::System::Void WriteToBuffer(::Unity::Collections::NativeArray_1<::System::Byte> BB05D173188559F3, ::System::Int32 EF85036E187FFDBD, ::System::Int32 E9163A0E4A354828, ::System::Int32 B2DBC189FFF9B6E5)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_WRITETOBUFFER_OFFSET))(this, BB05D173188559F3, EF85036E187FFDBD, E9163A0E4A354828, B2DBC189FFF9B6E5);
		}

		::System::Int32 get_Offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBESUBDATA_GET_STRIDE_OFFSET))(this);
		}
	};
}
