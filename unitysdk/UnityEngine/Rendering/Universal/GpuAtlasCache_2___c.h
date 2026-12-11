#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GpuUploadData_1.h"

namespace System { template <typename T> class Action_1; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GpuAtlasCache_2___c_TypeDefinitionIndex = 18147;

	template <typename T1, typename T2>
	class GpuAtlasCache_2___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GpuAtlasCache_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Action_1<::UnityEngine::Rendering::Universal::GpuUploadData_1<T1>>** StaticGet___9__26_0()
		{
			return (::System::Action_1<::UnityEngine::Rendering::Universal::GpuUploadData_1<T1>>**)Il2CppClass::FromTypeDefinitionIndex(GpuAtlasCache_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Action_1<::UnityEngine::Rendering::Universal::GpuUploadData_1<T1>>** StaticGet___9__38_0()
		{
			return (::System::Action_1<::UnityEngine::Rendering::Universal::GpuUploadData_1<T1>>**)Il2CppClass::FromTypeDefinitionIndex(GpuAtlasCache_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
