#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_BATCHMESHID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x15065BD0)
#define UNITYENGINE_RENDERING_BATCHMESHID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15065AE0)
#define UNITYENGINE_RENDERING_BATCHMESHID_EQUALS_OFFSET UNITYSDK_OFFSET(0x15065A80)
#define UNITYENGINE_RENDERING_BATCHMESHID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15065BF0)
#define UNITYENGINE_RENDERING_BATCHMESHID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15065A40)
#define UNITYENGINE_RENDERING_BATCHMESHID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15065AA0)
#define UNITYENGINE_RENDERING_BATCHMESHID__CCTOR_OFFSET UNITYSDK_OFFSET(0x15065A90)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchMeshID_TypeDefinitionIndex = 52323;

	struct alignas(4) BatchMeshID
	{
		static ::UnityEngine::Rendering::BatchMeshID* StaticGet_Null()
		{
			return (::UnityEngine::Rendering::BatchMeshID*)Il2CppClass::FromTypeDefinitionIndex(BatchMeshID_TypeDefinitionIndex)->GetStaticField(0x8628, 1);
		}
		::System::UInt32 value; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMESHID__CCTOR_OFFSET))();
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::BatchMeshID BF834F5665C88EA2, ::UnityEngine::Rendering::BatchMeshID E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::BatchMeshID, ::UnityEngine::Rendering::BatchMeshID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMESHID_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::BatchMeshID EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::BatchMeshID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMESHID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::BatchMeshID BF834F5665C88EA2, ::UnityEngine::Rendering::BatchMeshID E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::BatchMeshID, ::UnityEngine::Rendering::BatchMeshID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMESHID_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMESHID_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Int32 CompareTo(::UnityEngine::Rendering::BatchMeshID EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::BatchMeshID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMESHID_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHMESHID_GETHASHCODE_OFFSET))(this);
		}
	};
}
