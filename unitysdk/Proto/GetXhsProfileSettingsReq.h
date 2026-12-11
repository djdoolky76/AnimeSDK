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

#define PROTO_GETXHSPROFILESETTINGSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7146B10)
#define PROTO_GETXHSPROFILESETTINGSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71466B0)
#define PROTO_GETXHSPROFILESETTINGSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7146620)
#define PROTO_GETXHSPROFILESETTINGSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71466C0)
#define PROTO_GETXHSPROFILESETTINGSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71463A0)
#define PROTO_GETXHSPROFILESETTINGSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7146590)
#define PROTO_GETXHSPROFILESETTINGSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7146AD0)
#define PROTO_GETXHSPROFILESETTINGSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71468D0)
#define PROTO_GETXHSPROFILESETTINGSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7146A90)
#define PROTO_GETXHSPROFILESETTINGSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7146B20)
#define PROTO_GETXHSPROFILESETTINGSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7146A80)
#define PROTO_GETXHSPROFILESETTINGSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71467C0)
#define PROTO_GETXHSPROFILESETTINGSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7146450)
#define PROTO_GETXHSPROFILESETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7146A30)
#define PROTO_GETXHSPROFILESETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7146C80)
#define PROTO_GETXHSPROFILESETTINGSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71469F0)
#define PROTO_GETXHSPROFILESETTINGSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7146C50)
#define PROTO_GETXHSPROFILESETTINGSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7146AE0)
#define PROTO_GETXHSPROFILESETTINGSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71464C0)
#define PROTO_GETXHSPROFILESETTINGSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71468B0)
#define PROTO_GETXHSPROFILESETTINGSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71464A0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsProfileSettingsReq_TypeDefinitionIndex = 36046;

	class GetXhsProfileSettingsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsProfileSettingsReq_TypeDefinitionIndex)->GetStaticField(0x1CD08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GetXhsProfileSettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::GetXhsProfileSettingsReq* CreateInstance()
		{
			return ((::Proto::GetXhsProfileSettingsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsProfileSettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::GetXhsProfileSettingsReq* Clone()
		{
			return ((::Proto::GetXhsProfileSettingsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::GetXhsProfileSettingsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::GetXhsProfileSettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GetXhsProfileSettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsProfileSettingsReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsProfileSettingsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsProfileSettingsReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
