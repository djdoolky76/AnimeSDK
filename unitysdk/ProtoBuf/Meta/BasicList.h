#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ProtoBuf/Meta/BasicList_NodeEnumerator.h"

namespace ProtoBuf::Meta { class BasicList_MatchPredicate; }
namespace ProtoBuf::Meta { class BasicList_Node; }
namespace System { class Array; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }

#define PROTOBUF_META_BASICLIST_ADD_OFFSET UNITYSDK_OFFSET(0x712B630)
#define PROTOBUF_META_BASICLIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x712C000)
#define PROTOBUF_META_BASICLIST_COPYTO_OFFSET UNITYSDK_OFFSET(0x712BB10)
#define PROTOBUF_META_BASICLIST_GETCONTIGUOUSGROUPS_OFFSET UNITYSDK_OFFSET(0x712C7C0)
#define PROTOBUF_META_BASICLIST_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x712B570)
#define PROTOBUF_META_BASICLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x712C390)
#define PROTOBUF_META_BASICLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x712BD60)
#define PROTOBUF_META_BASICLIST_INDEXOFREFERENCE_OFFSET UNITYSDK_OFFSET(0x712BE40)
#define PROTOBUF_META_BASICLIST_INDEXOFSTRING_OFFSET UNITYSDK_OFFSET(0x712B880)
#define PROTOBUF_META_BASICLIST_INDEXOF_OFFSET UNITYSDK_OFFSET(0x712C5B0)
#define PROTOBUF_META_BASICLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x712CB70)
#define PROTOBUF_META_BASICLIST_TRIM_OFFSET UNITYSDK_OFFSET(0x712C3F0)
#define PROTOBUF_META_BASICLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x712C3B0)
#define PROTOBUF_META_BASICLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x712BE00)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int BasicList_TypeDefinitionIndex = 35996;

	class BasicList : public ::System::Object
	{
	public:
		static ::ProtoBuf::Meta::BasicList_Node** StaticGet_nil()
		{
			return (::ProtoBuf::Meta::BasicList_Node**)Il2CppClass::FromTypeDefinitionIndex(BasicList_TypeDefinitionIndex)->GetStaticField(0x1CCD0, 2);
		}
		::ProtoBuf::Meta::BasicList_Node* head; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST__CCTOR_OFFSET))();
		}

		::ProtoBuf::Meta::BasicList_NodeEnumerator GetEnumerator()
		{
			return ((::ProtoBuf::Meta::BasicList_NodeEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 Add(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_ADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 IndexOfString(::System::String* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_INDEXOFSTRING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CopyTo(::System::Array* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_COPYTO_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405);
		}

		::System::Object* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 IndexOfReference(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_INDEXOFREFERENCE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Boolean Contains(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_CONTAINS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_GET_COUNT_OFFSET))(this);
		}

		::System::Void Trim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_TRIM_OFFSET))(this);
		}

		::System::Int32 IndexOf(::ProtoBuf::Meta::BasicList_MatchPredicate* FC0AE0B88C06C2F9, ::System::Object* B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::ProtoBuf::Meta::BasicList_MatchPredicate*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_INDEXOF_OFFSET))(this, FC0AE0B88C06C2F9, B3A520062982CAA4);
		}

		static ::ProtoBuf::Meta::BasicList* GetContiguousGroups(::Il2CppArray<::System::Int32>* B5B009C02E580B9F, ::Il2CppArray<::System::Object*>* A9379432D16BBB8D)
		{
			return ((::ProtoBuf::Meta::BasicList*(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_GETCONTIGUOUSGROUPS_OFFSET))(B5B009C02E580B9F, A9379432D16BBB8D);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
