#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace ProtoBuf::Meta { class MetaType; }
namespace ProtoBuf::Meta { class RuntimeTypeModel; }
namespace System { class Type; }

#define PROTOBUF_META_TYPEADDEDEVENTARGS_GET_APPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x65E67E0)
#define PROTOBUF_META_TYPEADDEDEVENTARGS_GET_METATYPE_OFFSET UNITYSDK_OFFSET(0x65E6840)
#define PROTOBUF_META_TYPEADDEDEVENTARGS_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x65E6850)
#define PROTOBUF_META_TYPEADDEDEVENTARGS_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x65E6890)
#define PROTOBUF_META_TYPEADDEDEVENTARGS_SET_APPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x65E67F0)
#define PROTOBUF_META_TYPEADDEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x65E6800)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int TypeAddedEventArgs_TypeDefinitionIndex = 30566;

	class TypeAddedEventArgs : public ::System::EventArgs
	{
	public:
		::ProtoBuf::Meta::MetaType* _MetaType_k__BackingField; // 0x10
		::System::Boolean _ApplyDefaultBehaviour_k__BackingField; // 0x18

		::System::Void _ctor(::ProtoBuf::Meta::MetaType* E059BF2E1E9E3D05)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEADDEDEVENTARGS__CTOR_OFFSET))(this, E059BF2E1E9E3D05);
		}

		::System::Boolean get_ApplyDefaultBehaviour()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEADDEDEVENTARGS_GET_APPLYDEFAULTBEHAVIOUR_OFFSET))(this);
		}

		::System::Void set_ApplyDefaultBehaviour(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEADDEDEVENTARGS_SET_APPLYDEFAULTBEHAVIOUR_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Meta::MetaType* get_MetaType()
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEADDEDEVENTARGS_GET_METATYPE_OFFSET))(this);
		}

		::ProtoBuf::Meta::RuntimeTypeModel* get_Model()
		{
			return ((::ProtoBuf::Meta::RuntimeTypeModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEADDEDEVENTARGS_GET_MODEL_OFFSET))(this);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEADDEDEVENTARGS_GET_TYPE_OFFSET))(this);
		}
	};
}
