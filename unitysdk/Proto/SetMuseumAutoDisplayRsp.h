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

#define PROTO_SETMUSEUMAUTODISPLAYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x624FDD0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x624F870)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6250090)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6250140)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x624FB00)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x624FFA0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6250130)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x624FC40)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6250080)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_GET_ISAUTODISPLAY_OFFSET UNITYSDK_OFFSET(0x624FDE0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x624FD60)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6250120)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62501E0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6250050)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x624FE90)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x624FBB0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x624FDF0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x624F620)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x624FC00)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x624F9A0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_SET_ISAUTODISPLAY_OFFSET UNITYSDK_OFFSET(0x62501D0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x624F9B0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x624F5F0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x624FDA0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x624F9E0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x624FAB0)
#define PROTO_SETMUSEUMAUTODISPLAYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x624F9C0)

namespace Proto
{
	inline static constexpr unsigned int SetMuseumAutoDisplayRsp_TypeDefinitionIndex = 26163;

	class SetMuseumAutoDisplayRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetMuseumAutoDisplayRsp_TypeDefinitionIndex)->GetStaticField(0x11D58, 2);
		}
		::System::Boolean isAutoDisplay_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 groupId_; // 0x24
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetMuseumAutoDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SetMuseumAutoDisplayRsp* CreateInstance()
		{
			return ((::Proto::SetMuseumAutoDisplayRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsAutoDisplay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_GET_ISAUTODISPLAY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SetMuseumAutoDisplayRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SetMuseumAutoDisplayRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetMuseumAutoDisplayRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::SetMuseumAutoDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_GET_GROUPID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetMuseumAutoDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetMuseumAutoDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetMuseumAutoDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetMuseumAutoDisplayRsp* Clone()
		{
			return ((::Proto::SetMuseumAutoDisplayRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_IsAutoDisplay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_SET_ISAUTODISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
