#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_SCENELOCATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D67EB0)
#define PROTO_SCENELOCATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D67F90)
#define PROTO_SCENELOCATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D68250)
#define PROTO_SCENELOCATION_CLONE_OFFSET UNITYSDK_OFFSET(0x7D67B10)
#define PROTO_SCENELOCATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D68390)
#define PROTO_SCENELOCATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D68530)
#define PROTO_SCENELOCATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D68380)
#define PROTO_SCENELOCATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D67D60)
#define PROTO_SCENELOCATION_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7D68360)
#define PROTO_SCENELOCATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D680E0)
#define PROTO_SCENELOCATION_GET_POS_OFFSET UNITYSDK_OFFSET(0x7D68370)
#define PROTO_SCENELOCATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D68110)
#define PROTO_SCENELOCATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D677F0)
#define PROTO_SCENELOCATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D67BA0)
#define PROTO_SCENELOCATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D680A0)
#define PROTO_SCENELOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D68400)
#define PROTO_SCENELOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D679A0)
#define PROTO_SCENELOCATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D67D30)
#define PROTO_SCENELOCATION_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7D68680)
#define PROTO_SCENELOCATION_SET_POS_OFFSET UNITYSDK_OFFSET(0x7D68670)
#define PROTO_SCENELOCATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D67EC0)
#define PROTO_SCENELOCATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D67E80)
#define PROTO_SCENELOCATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D67EF0)
#define PROTO_SCENELOCATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D67980)
#define PROTO_SCENELOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0x7D67920)

namespace Proto
{
	inline static constexpr unsigned int SceneLocation_TypeDefinitionIndex = 39040;

	class SceneLocation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneLocation_TypeDefinitionIndex)->GetStaticField(0x199E0, 2);
		}
		::Proto::PosF* pos_; // 0x20
		::System::UInt64 entityGuid_; // 0x28

		::System::Void _ctor(::Proto::SceneLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLocation*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneLocation* Clone()
		{
			return ((::Proto::SceneLocation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneLocation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneLocation*&))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLocation*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_GET_ENTITYGUID_OFFSET))(this);
		}

		::Proto::PosF* get_Pos()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_GET_POS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneLocation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneLocation*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneLocation* CreateInstance()
		{
			return ((::Proto::SceneLocation*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLocation*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Pos(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_SET_POS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneLocation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLocation*&))((::PBYTE)hIl2Cpp + PROTO_SCENELOCATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
