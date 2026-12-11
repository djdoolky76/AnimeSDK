#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Type; }

#define PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPE_GET_SERIALIZER_OFFSET UNITYSDK_OFFSET(0x6D825D0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6D825C0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x6D82430)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int RuntimeTypeModel_BasicType_TypeDefinitionIndex = 26799;

	class RuntimeTypeModel_BasicType : public ::System::Object
	{
	public:
		::System::Type* type; // 0x10
		::ProtoBuf::Serializers::IProtoSerializer* serializer; // 0x18

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::ProtoBuf::Serializers::IProtoSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPE__CTOR_OFFSET))(this, F001312809ED3B48, EC51B32D2808D557);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPE_GET_TYPE_OFFSET))(this);
		}

		::ProtoBuf::Serializers::IProtoSerializer* get_Serializer()
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPE_GET_SERIALIZER_OFFSET))(this);
		}
	};
}
