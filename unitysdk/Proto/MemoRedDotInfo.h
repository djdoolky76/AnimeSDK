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
namespace Proto { class MemoRedDot; }
namespace System { class String; }

#define PROTO_MEMOREDDOTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9CD80)
#define PROTO_MEMOREDDOTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C9CE20)
#define PROTO_MEMOREDDOTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C9D580)
#define PROTO_MEMOREDDOTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7C9D960)
#define PROTO_MEMOREDDOTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9CB40)
#define PROTO_MEMOREDDOTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C9D150)
#define PROTO_MEMOREDDOTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C9CB30)
#define PROTO_MEMOREDDOTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9D7D0)
#define PROTO_MEMOREDDOTINFO_GET_MEMOREDDOTLIST_OFFSET UNITYSDK_OFFSET(0x7C9D950)
#define PROTO_MEMOREDDOTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C9D920)
#define PROTO_MEMOREDDOTINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7C9CD90)
#define PROTO_MEMOREDDOTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C9CFD0)
#define PROTO_MEMOREDDOTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9CDA0)
#define PROTO_MEMOREDDOTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C9D100)
#define PROTO_MEMOREDDOTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9CC50)
#define PROTO_MEMOREDDOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9CF20)
#define PROTO_MEMOREDDOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9D6B0)
#define PROTO_MEMOREDDOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9D8F0)
#define PROTO_MEMOREDDOTINFO_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x7C9CD40)
#define PROTO_MEMOREDDOTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C9CEF0)
#define PROTO_MEMOREDDOTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C9CD50)
#define PROTO_MEMOREDDOTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C9D490)
#define PROTO_MEMOREDDOTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C9D9B0)
#define PROTO_MEMOREDDOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7C9CC90)

namespace Proto
{
	inline static constexpr unsigned int MemoRedDotInfo_TypeDefinitionIndex = 38543;

	class MemoRedDotInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDotInfo_TypeDefinitionIndex)->GetStaticField(0x1EE28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDot*>** StaticGet__repeated_memoRedDotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDot*>**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDotInfo_TypeDefinitionIndex)->GetStaticField(0x1EE30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDot*>* memoRedDotList_; // 0x20
		::System::UInt32 type_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MemoRedDotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfo*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MemoRedDotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoRedDotInfo*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MemoRedDotInfo* CreateInstance()
		{
			return ((::Proto::MemoRedDotInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Type(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_GET_TYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MemoRedDotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfo*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MemoRedDotInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfo*&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoRedDotInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoRedDotInfo*&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDot*>* get_MemoRedDotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_GET_MEMOREDDOTLIST_OFFSET))(this);
		}

		::Proto::MemoRedDotInfo* Clone()
		{
			return ((::Proto::MemoRedDotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MemoRedDotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfo*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
