#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CropMeshSharingRule_MeshAlias_TypeDefinitionIndex = 22880;

	struct alignas(8) CropMeshSharingRule_MeshAlias
	{
		::System::String* groupName; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* meshes; // 0x18
	};
}
