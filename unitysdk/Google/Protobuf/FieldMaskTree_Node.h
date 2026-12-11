#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOOGLE_PROTOBUF_FIELDMASKTREE_NODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x13CA2B00)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA2A80)

namespace Google::Protobuf
{
	inline static constexpr unsigned int FieldMaskTree_Node_TypeDefinitionIndex = 56206;

	class FieldMaskTree_Node : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _Children_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_NODE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* get_Children()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_NODE_GET_CHILDREN_OFFSET))(this);
		}
	};
}
