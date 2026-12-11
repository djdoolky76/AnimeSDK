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

#define PROTO_UPDATERESVERSIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6529840)
#define PROTO_UPDATERESVERSIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6529370)
#define PROTO_UPDATERESVERSIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6529670)
#define PROTO_UPDATERESVERSIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x65295D0)
#define PROTO_UPDATERESVERSIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65294C0)
#define PROTO_UPDATERESVERSIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6529170)
#define PROTO_UPDATERESVERSIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6529400)
#define PROTO_UPDATERESVERSIONDATA_GET_CLIENTVERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6529D00)
#define PROTO_UPDATERESVERSIONDATA_GET_CLIENTVERSION_OFFSET UNITYSDK_OFFSET(0x65299F0)
#define PROTO_UPDATERESVERSIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6529BA0)
#define PROTO_UPDATERESVERSIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6529300)
#define PROTO_UPDATERESVERSIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6529B60)
#define PROTO_UPDATERESVERSIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6529A00)
#define PROTO_UPDATERESVERSIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6529060)
#define PROTO_UPDATERESVERSIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6529580)
#define PROTO_UPDATERESVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6529710)
#define PROTO_UPDATERESVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6529850)
#define PROTO_UPDATERESVERSIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6529CC0)
#define PROTO_UPDATERESVERSIONDATA_SET_CLIENTVERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6529010)
#define PROTO_UPDATERESVERSIONDATA_SET_CLIENTVERSION_OFFSET UNITYSDK_OFFSET(0x6529410)
#define PROTO_UPDATERESVERSIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6529B30)
#define PROTO_UPDATERESVERSIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6529810)
#define PROTO_UPDATERESVERSIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6529230)
#define PROTO_UPDATERESVERSIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6529460)
#define PROTO_UPDATERESVERSIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6529340)

namespace Proto
{
	inline static constexpr unsigned int UpdateResVersionData_TypeDefinitionIndex = 30105;

	class UpdateResVersionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateResVersionData_TypeDefinitionIndex)->GetStaticField(0x152C0, 2);
		}
		::System::String* clientVersionSuffix_; // 0x20
		::System::String* clientVersion_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateResVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateResVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ClientVersionSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_SET_CLIENTVERSIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UpdateResVersionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateResVersionData*&))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateResVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateResVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ClientVersion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_SET_CLIENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::UpdateResVersionData* CreateInstance()
		{
			return ((::Proto::UpdateResVersionData*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::UpdateResVersionData* Clone()
		{
			return ((::Proto::UpdateResVersionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateResVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateResVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateResVersionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateResVersionData*&))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_ClientVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_GET_CLIENTVERSION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateResVersionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateResVersionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_ClientVersionSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATERESVERSIONDATA_GET_CLIENTVERSIONSUFFIX_OFFSET))(this);
		}
	};
}
