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
namespace Proto { class BestieConstellationInfo; }
namespace System { class String; }

#define PROTO_BESTIECONSTELLATIONALLNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E85F90)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E85EF0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E855A0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E86020)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E860C0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E85850)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E860B0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_GET_CONSTELLATIONLIST_OFFSET UNITYSDK_OFFSET(0x7E856D0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E85480)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E856E0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E86260)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E85BE0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E857E0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E85FA0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E85720)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E85400)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E86220)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E85FF0)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E85F60)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E85C50)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E85E40)
#define PROTO_BESTIECONSTELLATIONALLNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E85D40)

namespace Proto
{
	inline static constexpr unsigned int BestieConstellationAllNotify_TypeDefinitionIndex = 27518;

	class BestieConstellationAllNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieConstellationAllNotify_TypeDefinitionIndex)->GetStaticField(0x19578, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BestieConstellationInfo*>** StaticGet__repeated_constellationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BestieConstellationInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BestieConstellationAllNotify_TypeDefinitionIndex)->GetStaticField(0x19580, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BestieConstellationInfo*>* constellationList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BestieConstellationAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationAllNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BestieConstellationInfo*>* get_ConstellationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BestieConstellationInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_GET_CONSTELLATIONLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BestieConstellationAllNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::BestieConstellationAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationAllNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BestieConstellationAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationAllNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieConstellationAllNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieConstellationAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::BestieConstellationAllNotify* Clone()
		{
			return ((::Proto::BestieConstellationAllNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BestieConstellationAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieConstellationAllNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BestieConstellationAllNotify* CreateInstance()
		{
			return ((::Proto::BestieConstellationAllNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONALLNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
