#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XhsPostRedDot; }
namespace System { class String; }

#define PROTO_XHSREDDOTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69A1CE0)
#define PROTO_XHSREDDOTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69A1540)
#define PROTO_XHSREDDOTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69A1AC0)
#define PROTO_XHSREDDOTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69A2270)
#define PROTO_XHSREDDOTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69A1E40)
#define PROTO_XHSREDDOTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69A1710)
#define PROTO_XHSREDDOTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69A1D00)
#define PROTO_XHSREDDOTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69A15F0)
#define PROTO_XHSREDDOTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69A20F0)
#define PROTO_XHSREDDOTNOTIFY_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x69A1CF0)
#define PROTO_XHSREDDOTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69A2300)
#define PROTO_XHSREDDOTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69A1D10)
#define PROTO_XHSREDDOTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69A1C40)
#define PROTO_XHSREDDOTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69A1FD0)
#define PROTO_XHSREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69A1350)
#define PROTO_XHSREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69A2370)
#define PROTO_XHSREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69A15B0)
#define PROTO_XHSREDDOTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69A1C10)
#define PROTO_XHSREDDOTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69A1CB0)
#define PROTO_XHSREDDOTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69A1410)
#define PROTO_XHSREDDOTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69A2130)
#define PROTO_XHSREDDOTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69A2020)

namespace Proto
{
	inline static constexpr unsigned int XhsRedDotNotify_TypeDefinitionIndex = 32525;

	class XhsRedDotNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsRedDotNotify_TypeDefinitionIndex)->GetStaticField(0x18AB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPostRedDot*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPostRedDot*>**)Il2CppClass::FromTypeDefinitionIndex(XhsRedDotNotify_TypeDefinitionIndex)->GetStaticField(0x18AB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPostRedDot*>* postList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::XhsRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::XhsRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::XhsRedDotNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRedDotNotify*&))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPostRedDot*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPostRedDot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_GET_POSTLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::XhsRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::XhsRedDotNotify* CreateInstance()
		{
			return ((::Proto::XhsRedDotNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::XhsRedDotNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsRedDotNotify*&))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::XhsRedDotNotify* Clone()
		{
			return ((::Proto::XhsRedDotNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::XhsRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
