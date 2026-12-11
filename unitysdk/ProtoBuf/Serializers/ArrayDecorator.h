#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"
#include "unitysdk/ProtoBuf/WireType.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_CANUSEPACKEDPREFIX_1_OFFSET UNITYSDK_OFFSET(0x747AF50)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_CANUSEPACKEDPREFIX_OFFSET UNITYSDK_OFFSET(0x747AEB0)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_APPENDTOCOLLECTION_OFFSET UNITYSDK_OFFSET(0x747B510)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x747BB10)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x747BB00)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x747B680)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_SUPPORTNULL_OFFSET UNITYSDK_OFFSET(0x747BAF0)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x747B060)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x747B690)
#define PROTOBUF_SERIALIZERS_ARRAYDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x747BB20)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int ArrayDecorator_TypeDefinitionIndex = 37566;

	class ArrayDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		// static const ::System::Byte OPTIONS_WritePacked = 0x1; // 0x0
		// static const ::System::Byte OPTIONS_OverwriteList = 0x2; // 0x0
		// static const ::System::Byte OPTIONS_SupportNull = 0x4; // 0x0
		::System::Type* itemType; // 0x18
		::System::Type* arrayType; // 0x20
		::System::Int32 fieldNumber; // 0x28
		::System::Byte options; // 0x2C
		::System::Byte _padding0[0x3];
		::ProtoBuf::WireType packedWireType; // 0x30

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F, ::System::Int32 F60D58D966CF3DC5, ::System::Boolean A63BF388E829A9D7, ::ProtoBuf::WireType BEDD7F93F19E53BE, ::System::Type* FBB51E4A32D88B4B, ::System::Boolean BC746D4576A34676, ::System::Boolean F4840747CE5CE401)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::Serializers::IProtoSerializer*, ::System::Int32, ::System::Boolean, ::ProtoBuf::WireType, ::System::Type*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR__CTOR_OFFSET))(this, A73E239376206370, BC4C8EFB3586883F, F60D58D966CF3DC5, A63BF388E829A9D7, BEDD7F93F19E53BE, FBB51E4A32D88B4B, BC746D4576A34676, F4840747CE5CE401);
		}

		::System::Boolean CanUsePackedPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_CANUSEPACKEDPREFIX_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		static ::System::Boolean CanUsePackedPrefix_1(::ProtoBuf::WireType BEDD7F93F19E53BE, ::System::Type* ECF8505B415F057D)
		{
			return ((::System::Boolean(*)(::ProtoBuf::WireType, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_CANUSEPACKEDPREFIX_1_OFFSET))(BEDD7F93F19E53BE, ECF8505B415F057D);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean get_AppendToCollection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_APPENDTOCOLLECTION_OFFSET))(this);
		}

		::System::Boolean get_SupportNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ARRAYDECORATOR_GET_SUPPORTNULL_OFFSET))(this);
		}
	};
}
