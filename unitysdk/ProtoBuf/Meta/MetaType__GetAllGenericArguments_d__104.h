#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x641E710)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TYPE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x641EB30)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TYPE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x641EAE0)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x641EBB0)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x641EB20)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x641EAF0)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x641E680)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104__CTOR_OFFSET UNITYSDK_OFFSET(0x641E1B0)
#define PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x641EA60)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int MetaType__GetAllGenericArguments_d__104_TypeDefinitionIndex = 29577;

	class MetaType__GetAllGenericArguments_d__104 : public ::System::Object
	{
	public:
		::System::Type* _arg_5__4; // 0x10
		::System::Type* type; // 0x18
		::Il2CppArray<::System::Type*>* __7__wrap1; // 0x20
		::System::Collections::Generic::IEnumerator_1<::System::Type*>* __7__wrap4; // 0x28
		::System::Type* __2__current; // 0x30
		::System::Type* __3__type; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Int32 __7__wrap2; // 0x44
		::System::Int32 __l__initialThreadId; // 0x48

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104___M__FINALLY1_OFFSET))(this);
		}

		::System::Type* System_Collections_Generic_IEnumerator_System_Type__get_Current()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TYPE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Type*>* System_Collections_Generic_IEnumerable_System_Type__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TYPE__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE__GETALLGENERICARGUMENTS_D__104_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
