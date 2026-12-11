#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_UPDATEDATAVERSIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x75475A0)
#define PROTO_UPDATEDATAVERSIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x75475B0)
#define PROTO_UPDATEDATAVERSIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7546F70)
#define PROTO_UPDATEDATAVERSIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7547230)
#define PROTO_UPDATEDATAVERSIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7547010)
#define PROTO_UPDATEDATAVERSIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7546EB0)
#define PROTO_UPDATEDATAVERSIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7546EA0)
#define PROTO_UPDATEDATAVERSIONDATA_GET_CLIENTVERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x7547100)
#define PROTO_UPDATEDATAVERSIONDATA_GET_CLIENT_OFFSET UNITYSDK_OFFSET(0x7547420)
#define PROTO_UPDATEDATAVERSIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7547110)
#define PROTO_UPDATEDATAVERSIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7547560)
#define PROTO_UPDATEDATAVERSIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7547430)
#define PROTO_UPDATEDATAVERSIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7546D00)
#define PROTO_UPDATEDATAVERSIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75472D0)
#define PROTO_UPDATEDATAVERSIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7546BE0)
#define PROTO_UPDATEDATAVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7546D40)
#define PROTO_UPDATEDATAVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7547670)
#define PROTO_UPDATEDATAVERSIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75473E0)
#define PROTO_UPDATEDATAVERSIONDATA_SET_CLIENTVERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x7546C80)
#define PROTO_UPDATEDATAVERSIONDATA_SET_CLIENT_OFFSET UNITYSDK_OFFSET(0x7546C30)
#define PROTO_UPDATEDATAVERSIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x75470D0)
#define PROTO_UPDATEDATAVERSIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7547640)
#define PROTO_UPDATEDATAVERSIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7546B10)
#define PROTO_UPDATEDATAVERSIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7546E40)
#define PROTO_UPDATEDATAVERSIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7546CD0)

namespace Proto
{
	inline static constexpr unsigned int UpdateDataVersionData_TypeDefinitionIndex = 37979;

	class UpdateDataVersionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateDataVersionData_TypeDefinitionIndex)->GetStaticField(0x1BE90, 2);
		}
		::System::String* clientVersionSuffix_; // 0x20
		::System::String* client_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateDataVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateDataVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateDataVersionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateDataVersionData*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Client(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_SET_CLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientVersionSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_SET_CLIENTVERSIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::UpdateDataVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateDataVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::UpdateDataVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateDataVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateDataVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateDataVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateDataVersionData* CreateInstance()
		{
			return ((::Proto::UpdateDataVersionData*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::String* get_ClientVersionSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_GET_CLIENTVERSIONSUFFIX_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::UpdateDataVersionData* Clone()
		{
			return ((::Proto::UpdateDataVersionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_Client()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_GET_CLIENT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::UpdateDataVersionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateDataVersionData*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEDATAVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
