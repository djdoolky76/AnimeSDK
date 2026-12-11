#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_BATCHID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x150749B0)
#define UNITYENGINE_RENDERING_BATCHID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150749D0)
#define UNITYENGINE_RENDERING_BATCHID_EQUALS_OFFSET UNITYSDK_OFFSET(0x15074990)
#define UNITYENGINE_RENDERING_BATCHID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15074AC0)
#define UNITYENGINE_RENDERING_BATCHID__CCTOR_OFFSET UNITYSDK_OFFSET(0x150749A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchID_TypeDefinitionIndex = 52458;

	struct alignas(4) BatchID
	{
		static ::UnityEngine::Rendering::BatchID* StaticGet_Null()
		{
			return (::UnityEngine::Rendering::BatchID*)Il2CppClass::FromTypeDefinitionIndex(BatchID_TypeDefinitionIndex)->GetStaticField(0xC720, 1);
		}
		::System::UInt32 value; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHID__CCTOR_OFFSET))();
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::BatchID EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::BatchID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Int32 CompareTo(::UnityEngine::Rendering::BatchID EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::BatchID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHID_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHID_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHID_GETHASHCODE_OFFSET))(this);
		}
	};
}
