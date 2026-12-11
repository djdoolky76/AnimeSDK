#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_BATCHMATERIALID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x15042FB0)
#define UNITYENGINE_RENDERING_BATCHMATERIALID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15042E50)
#define UNITYENGINE_RENDERING_BATCHMATERIALID_EQUALS_OFFSET UNITYSDK_OFFSET(0x15042E80)
#define UNITYENGINE_RENDERING_BATCHMATERIALID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15042E70)
#define UNITYENGINE_RENDERING_BATCHMATERIALID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15042F70)
#define UNITYENGINE_RENDERING_BATCHMATERIALID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15042E10)
#define UNITYENGINE_RENDERING_BATCHMATERIALID__CCTOR_OFFSET UNITYSDK_OFFSET(0x15042E60)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchMaterialID_TypeDefinitionIndex = 52188;

	struct alignas(4) BatchMaterialID
	{
		static ::UnityEngine::Rendering::BatchMaterialID* StaticGet_Null()
		{
			return (::UnityEngine::Rendering::BatchMaterialID*)Il2CppClass::FromTypeDefinitionIndex(BatchMaterialID_TypeDefinitionIndex)->GetStaticField(0x8624, 1);
		}
		::System::UInt32 value; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMATERIALID__CCTOR_OFFSET))();
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::BatchMaterialID BF834F5665C88EA2, ::UnityEngine::Rendering::BatchMaterialID E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::BatchMaterialID, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMATERIALID_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMATERIALID_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMATERIALID_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::BatchMaterialID BF834F5665C88EA2, ::UnityEngine::Rendering::BatchMaterialID E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::BatchMaterialID, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMATERIALID_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::BatchMaterialID EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMATERIALID_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Int32 CompareTo(::UnityEngine::Rendering::BatchMaterialID EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::BatchMaterialID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMATERIALID_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
