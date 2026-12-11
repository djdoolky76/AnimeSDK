#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class IExtensible; }
namespace ProtoBuf { class IExtension; }
namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::IO { class Stream; }

#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x744B280)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x744B7D0)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x744B780)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x744B870)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x744B7C0)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x744B790)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x744B260)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1__CTOR_OFFSET UNITYSDK_OFFSET(0x744B240)
#define PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x744B6A0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ExtensibleUtil__GetExtendedValues_d__1_TypeDefinitionIndex = 37476;

	class ExtensibleUtil__GetExtendedValues_d__1 : public ::System::Object
	{
	public:
		::ProtoBuf::Meta::TypeModel* model; // 0x10
		::System::Type* type; // 0x18
		::ProtoBuf::IExtensible* instance; // 0x20
		::ProtoBuf::IExtension* _extn_5__2; // 0x28
		::System::IO::Stream* _stream_5__3; // 0x30
		::System::Type* __3__type; // 0x38
		::ProtoBuf::ProtoReader* _reader_5__4; // 0x40
		::ProtoBuf::Meta::TypeModel* __3__model; // 0x48
		::ProtoBuf::IExtensible* __3__instance; // 0x50
		::System::Object* __2__current; // 0x58
		::System::Boolean singleton; // 0x60
		::System::Boolean __3__singleton; // 0x61
		::System::Byte _padding0[0x2];
		::System::Int32 __1__state; // 0x64
		::ProtoBuf::DataFormat __3__format; // 0x68
		::System::Int32 tag; // 0x6C
		::System::Int32 __l__initialThreadId; // 0x70
		::ProtoBuf::DataFormat format; // 0x74
		::System::Int32 __3__tag; // 0x78

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1___M__FINALLY1_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_System_Object__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL__GETEXTENDEDVALUES_D__1_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
