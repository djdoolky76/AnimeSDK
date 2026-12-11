#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_REPCOMPONENTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3D530)
#define PROTO_REPCOMPONENTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D3DAD0)
#define PROTO_REPCOMPONENTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D3D6C0)
#define PROTO_REPCOMPONENTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D3E260)
#define PROTO_REPCOMPONENTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3D7F0)
#define PROTO_REPCOMPONENTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D3D5E0)
#define PROTO_REPCOMPONENTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3DF50)
#define PROTO_REPCOMPONENTDATA_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7D3D5D0)
#define PROTO_REPCOMPONENTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3D9B0)
#define PROTO_REPCOMPONENTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D3E0D0)
#define PROTO_REPCOMPONENTDATA_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x7D3D9A0)
#define PROTO_REPCOMPONENTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D3DFA0)
#define PROTO_REPCOMPONENTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3D540)
#define PROTO_REPCOMPONENTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D3E110)
#define PROTO_REPCOMPONENTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3D8E0)
#define PROTO_REPCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3E340)
#define PROTO_REPCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3DDB0)
#define PROTO_REPCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3DF60)
#define PROTO_REPCOMPONENTDATA_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7D3D580)
#define PROTO_REPCOMPONENTDATA_SET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x7D3E330)
#define PROTO_REPCOMPONENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D3DCE0)
#define PROTO_REPCOMPONENTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D3D500)
#define PROTO_REPCOMPONENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3DC10)
#define PROTO_REPCOMPONENTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D3D930)
#define PROTO_REPCOMPONENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3DD10)

namespace Proto
{
	inline static constexpr unsigned int RepComponentData_TypeDefinitionIndex = 38930;

	class RepComponentData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RepComponentData_TypeDefinitionIndex)->GetStaticField(0x18E98, 2);
		}
		::Google::Protobuf::ByteString* data_; // 0x20
		::System::UInt32 typeIndex_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RepComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepComponentData*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::RepComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepComponentData*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::ByteString* get_Data()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_GET_DATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RepComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepComponentData*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::RepComponentData* CreateInstance()
		{
			return ((::Proto::RepComponentData*(*)())((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TypeIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_GET_TYPEINDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RepComponentData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RepComponentData*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RepComponentData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RepComponentData*&))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Data(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::RepComponentData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepComponentData*&))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::RepComponentData* Clone()
		{
			return ((::Proto::RepComponentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_TypeIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_SET_TYPEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
