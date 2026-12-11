#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class MutableList; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PROTOBUF_NETOBJECTCACHE_ADDOBJECTKEY_OFFSET UNITYSDK_OFFSET(0x7EEDEF0)
#define PROTOBUF_NETOBJECTCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EEE990)
#define PROTOBUF_NETOBJECTCACHE_GETKEYEDOBJECT_OFFSET UNITYSDK_OFFSET(0x7EEE4B0)
#define PROTOBUF_NETOBJECTCACHE_GET_LIST_OFFSET UNITYSDK_OFFSET(0x7EEE2E0)
#define PROTOBUF_NETOBJECTCACHE_REGISTERTRAPPEDOBJECT_OFFSET UNITYSDK_OFFSET(0x7EEE360)
#define PROTOBUF_NETOBJECTCACHE_SETKEYEDOBJECT_OFFSET UNITYSDK_OFFSET(0x7EEE6F0)
#define PROTOBUF_NETOBJECTCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x7EEDEE0)

namespace ProtoBuf
{
	inline static constexpr unsigned int NetObjectCache_TypeDefinitionIndex = 39644;

	class NetObjectCache : public ::System::Object
	{
	public:
		// static const ::System::Int32 Root = 0x0; // 0x0
		::System::Object* rootObject; // 0x10
		::ProtoBuf::Meta::MutableList* underlyingList; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* objectKeys; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* stringKeys; // 0x28
		::System::Int32 trapStartIndex; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE__CTOR_OFFSET))(this);
		}

		::System::Int32 AddObjectKey(::System::Object* E195662459BB85EA, ::System::Boolean& FCEF8CCF13DC4414)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_ADDOBJECTKEY_OFFSET))(this, E195662459BB85EA, FCEF8CCF13DC4414);
		}

		::ProtoBuf::Meta::MutableList* get_List()
		{
			return ((::ProtoBuf::Meta::MutableList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_GET_LIST_OFFSET))(this);
		}

		::System::Void RegisterTrappedObject(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_REGISTERTRAPPEDOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* GetKeyedObject(::System::Int32 A4976DFCF4542F84)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_GETKEYEDOBJECT_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void SetKeyedObject(::System::Int32 A4976DFCF4542F84, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_SETKEYEDOBJECT_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_CLEAR_OFFSET))(this);
		}
	};
}
