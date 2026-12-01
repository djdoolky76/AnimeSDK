#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_COMPUTESIG_OFFSET UNITYSDK_OFFSET(0x1E878C30)
#define GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E878A70)
#define GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_GET_OFFSET UNITYSDK_OFFSET(0x1E878BD0)
#define GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_TOARRAY_OFFSET UNITYSDK_OFFSET(0x1E85E950)
#define GEOMETRYNODE_GEOMETRYINSTANCELIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0x1E878E20)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryInstanceLibrary_TypeDefinitionIndex = 100030;

	class GeometryInstanceLibrary : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* prefabs; // 0x18
		::System::Boolean usePrefabScale; // 0x20
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::GameObject*>* _cache; // 0x28
		::System::Int32 _cacheSig; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCELIBRARY__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_GET_COUNT_OFFSET))(this);
		}

		::UnityEngine::GameObject* Get(::System::Int32 i)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_GET_OFFSET))(this, i);
		}

		::Il2CppArray<::UnityEngine::GameObject*>* ToArray()
		{
			return ((::Il2CppArray<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_TOARRAY_OFFSET))(this);
		}

		::System::Int32 ComputeSig()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCELIBRARY_COMPUTESIG_OFFSET))(this);
		}
	};
}
