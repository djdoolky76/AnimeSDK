#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define UNITYENGINE_RENDERING_PROBECELLINDICES_INDEXMETADATA_PACK_OFFSET UNITYSDK_OFFSET(0x14C935A0)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_INDEXMETADATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C938A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeCellIndices_IndexMetaData_TypeDefinitionIndex = 54215;

	struct alignas(4) ProbeCellIndices_IndexMetaData
	{
		static ::Il2CppArray<::System::UInt32>** StaticGet_s_PackedValues()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ProbeCellIndices_IndexMetaData_TypeDefinitionIndex)->GetStaticField(0x28528, 2);
		}
		::UnityEngine::Vector3Int minLocalIdx; // 0x10
		::UnityEngine::Vector3Int maxLocalIdx; // 0x1C
		::System::Int32 firstChunkIndex; // 0x28
		::System::Int32 minSubdiv; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_INDEXMETADATA__CCTOR_OFFSET))();
		}

		::System::Void Pack(::Il2CppArray<::System::UInt32>*& FC307E66536D7583)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_INDEXMETADATA_PACK_OFFSET))(this, FC307E66536D7583);
		}
	};
}
