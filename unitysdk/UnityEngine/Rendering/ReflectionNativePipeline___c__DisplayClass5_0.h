#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class FieldInfo; }

#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE___C__DISPLAYCLASS5_0__COMPUTEMANAGEDLAYOUTDIGEST_B__0_OFFSET UNITYSDK_OFFSET(0x15029DE0)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15029B80)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ReflectionNativePipeline___c__DisplayClass5_0_TypeDefinitionIndex = 51950;

	class ReflectionNativePipeline___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Type* block; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _ComputeManagedLayoutDigest_b__0(::System::Reflection::FieldInfo* BF834F5665C88EA2, ::System::Reflection::FieldInfo* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE___C__DISPLAYCLASS5_0__COMPUTEMANAGEDLAYOUTDIGEST_B__0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
