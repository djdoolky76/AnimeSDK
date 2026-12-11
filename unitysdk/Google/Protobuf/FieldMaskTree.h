#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class FieldMaskTree_Node; }
namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf::WellKnownTypes { class FieldMask; }
namespace Google::Protobuf::WellKnownTypes { class FieldMask_MergeOptions; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOOGLE_PROTOBUF_FIELDMASKTREE_ADDFIELDPATH_OFFSET UNITYSDK_OFFSET(0x13CA1300)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_GETFIELDPATHS_OFFSET UNITYSDK_OFFSET(0x13CA15D0)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_INTERSECTFIELDPATH_OFFSET UNITYSDK_OFFSET(0x13C5B890)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_MERGEFROMFIELDMASK_OFFSET UNITYSDK_OFFSET(0x13C5AE70)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_MERGE_1_OFFSET UNITYSDK_OFFSET(0x13C5AA70)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_MERGE_OFFSET UNITYSDK_OFFSET(0x13CA1840)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_TOFIELDMASK_OFFSET UNITYSDK_OFFSET(0x13C5AF80)
#define GOOGLE_PROTOBUF_FIELDMASKTREE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CA1810)
#define GOOGLE_PROTOBUF_FIELDMASKTREE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C5B7E0)
#define GOOGLE_PROTOBUF_FIELDMASKTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5A9B0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int FieldMaskTree_TypeDefinitionIndex = 56207;

	class FieldMaskTree : public ::System::Object
	{
	public:
		::Google::Protobuf::FieldMaskTree_Node* root; // 0x10

		::System::Void _ctor(::Google::Protobuf::WellKnownTypes::FieldMask* FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::FieldMask*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE__CTOR_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE__CTOR_1_OFFSET))(this);
		}

		::System::Void IntersectFieldPath(::System::String* F3750C4E81B54C2E, ::Google::Protobuf::FieldMaskTree* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Google::Protobuf::FieldMaskTree*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_INTERSECTFIELDPATH_OFFSET))(this, F3750C4E81B54C2E, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_TOSTRING_OFFSET))(this);
		}

		::System::Void Merge(::Google::Protobuf::FieldMaskTree_Node* B689296A1EA608B3, ::System::String* F3750C4E81B54C2E, ::Google::Protobuf::IMessage* FF234AD3F764F6AB, ::Google::Protobuf::IMessage* A5EC181AC2EC5E6E, ::Google::Protobuf::WellKnownTypes::FieldMask_MergeOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::FieldMaskTree_Node*, ::System::String*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::WellKnownTypes::FieldMask_MergeOptions*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_MERGE_OFFSET))(this, B689296A1EA608B3, F3750C4E81B54C2E, FF234AD3F764F6AB, A5EC181AC2EC5E6E, ACC27FDF5E202582);
		}

		::System::Void Merge_1(::Google::Protobuf::IMessage* FF234AD3F764F6AB, ::Google::Protobuf::IMessage* A5EC181AC2EC5E6E, ::Google::Protobuf::WellKnownTypes::FieldMask_MergeOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::WellKnownTypes::FieldMask_MergeOptions*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_MERGE_1_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E, ACC27FDF5E202582);
		}

		::System::Void GetFieldPaths(::Google::Protobuf::FieldMaskTree_Node* B689296A1EA608B3, ::System::String* F3750C4E81B54C2E, ::System::Collections::Generic::List_1<::System::String*>* E5CD4A640A418B97)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::FieldMaskTree_Node*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_GETFIELDPATHS_OFFSET))(this, B689296A1EA608B3, F3750C4E81B54C2E, E5CD4A640A418B97);
		}

		::Google::Protobuf::FieldMaskTree* AddFieldPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::Google::Protobuf::FieldMaskTree*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_ADDFIELDPATH_OFFSET))(this, F3750C4E81B54C2E);
		}

		::Google::Protobuf::FieldMaskTree* MergeFromFieldMask(::Google::Protobuf::WellKnownTypes::FieldMask* FA69CB9DC0515936)
		{
			return ((::Google::Protobuf::FieldMaskTree*(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::FieldMask*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_MERGEFROMFIELDMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::Google::Protobuf::WellKnownTypes::FieldMask* ToFieldMask()
		{
			return ((::Google::Protobuf::WellKnownTypes::FieldMask*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDMASKTREE_TOFIELDMASK_OFFSET))(this);
		}
	};
}
