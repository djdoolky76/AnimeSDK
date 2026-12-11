#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/TypeModel_CallbackType.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class MetaType; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Exception; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_META_CALLBACKSET_CHECKCALLBACKPARAMETERS_OFFSET UNITYSDK_OFFSET(0x6DEB8E0)
#define PROTOBUF_META_CALLBACKSET_CREATEINVALIDCALLBACKSIGNATURE_OFFSET UNITYSDK_OFFSET(0x6DEBAC0)
#define PROTOBUF_META_CALLBACKSET_GET_AFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBD50)
#define PROTOBUF_META_CALLBACKSET_GET_AFTERSERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBC70)
#define PROTOBUF_META_CALLBACKSET_GET_BEFOREDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBD00)
#define PROTOBUF_META_CALLBACKSET_GET_BEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBD40)
#define PROTOBUF_META_CALLBACKSET_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x6DEBD60)
#define PROTOBUF_META_CALLBACKSET_GET_NONTRIVIAL_OFFSET UNITYSDK_OFFSET(0x6DEBEB0)
#define PROTOBUF_META_CALLBACKSET_SANITYCHECKCALLBACK_OFFSET UNITYSDK_OFFSET(0x6DEB710)
#define PROTOBUF_META_CALLBACKSET_SET_AFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBD10)
#define PROTOBUF_META_CALLBACKSET_SET_AFTERSERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBE20)
#define PROTOBUF_META_CALLBACKSET_SET_BEFOREDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBE50)
#define PROTOBUF_META_CALLBACKSET_SET_BEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x6DEBE80)
#define PROTOBUF_META_CALLBACKSET__CTOR_OFFSET UNITYSDK_OFFSET(0x6DEBC80)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int CallbackSet_TypeDefinitionIndex = 34590;

	class CallbackSet : public ::System::Object
	{
	public:
		::ProtoBuf::Meta::MetaType* metaType; // 0x10
		::System::Reflection::MethodInfo* afterDeserialize; // 0x18
		::System::Reflection::MethodInfo* beforeDeserialize; // 0x20
		::System::Reflection::MethodInfo* beforeSerialize; // 0x28
		::System::Reflection::MethodInfo* afterSerialize; // 0x30

		::System::Void _ctor(::ProtoBuf::Meta::MetaType* E059BF2E1E9E3D05)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET__CTOR_OFFSET))(this, E059BF2E1E9E3D05);
		}

		::System::Reflection::MethodInfo* SanityCheckCallback(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::MethodInfo* B3D271288425E9AB)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_SANITYCHECKCALLBACK_OFFSET))(this, A73E239376206370, B3D271288425E9AB);
		}

		::System::Reflection::MethodInfo* get_AfterSerialize()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_GET_AFTERSERIALIZE_OFFSET))(this);
		}

		static ::System::Exception* CreateInvalidCallbackSignature(::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Exception*(*)(::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_CREATEINVALIDCALLBACKSIGNATURE_OFFSET))(E9D95F37F8454EEA);
		}

		::System::Reflection::MethodInfo* get_BeforeDeserialize()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_GET_BEFOREDESERIALIZE_OFFSET))(this);
		}

		::System::Void set_AfterDeserialize(::System::Reflection::MethodInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_SET_AFTERDESERIALIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Reflection::MethodInfo* get_BeforeSerialize()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_GET_BEFORESERIALIZE_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* get_AfterDeserialize()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_GET_AFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* get_Item(::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::ProtoBuf::Meta::TypeModel_CallbackType))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_GET_ITEM_OFFSET))(this, A09DD6D4D357303E);
		}

		::System::Void set_AfterSerialize(::System::Reflection::MethodInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_SET_AFTERSERIALIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BeforeDeserialize(::System::Reflection::MethodInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_SET_BEFOREDESERIALIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BeforeSerialize(::System::Reflection::MethodInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_SET_BEFORESERIALIZE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean CheckCallbackParameters(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::TypeModel*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_CHECKCALLBACKPARAMETERS_OFFSET))(A73E239376206370, E9D95F37F8454EEA);
		}

		::System::Boolean get_NonTrivial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_CALLBACKSET_GET_NONTRIVIAL_OFFSET))(this);
		}
	};
}
