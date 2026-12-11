#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/PlayerBagManagerType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerBagItemOperaion; }
namespace System { class String; }

#define PROTO_PLAYERBAGDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66C28C0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66C28E0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66C37E0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66C3270)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66C2C40)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66C3070)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66C28D0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_GET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0x66C2AA0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x66C37D0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66C2EE0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_GET_OPERATIONLISTNEW_OFFSET UNITYSDK_OFFSET(0x66C3260)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66C2880)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66C3540)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66C2E20)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66C3000)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66C2DD0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66C3450)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66C2AB0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66C2EA0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_SET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0x66C3970)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x66C3980)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66C3940)
#define PROTO_PLAYERBAGDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66C3670)
#define PROTO_PLAYERBAGDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66C36A0)
#define PROTO_PLAYERBAGDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66C3300)
#define PROTO_PLAYERBAGDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66C27B0)

namespace Proto
{
	inline static constexpr unsigned int PlayerBagDataChangeNotify_TypeDefinitionIndex = 31053;

	class PlayerBagDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBagDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x166A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerBagItemOperaion*>** StaticGet__repeated_operationListNew_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerBagItemOperaion*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBagDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x166B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagItemOperaion*>* operationListNew_; // 0x20
		::Proto::PlayerBagManagerType bagManagerType_; // 0x28
		::Proto::BackPackType bagType_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerBagDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerBagDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBagDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlayerBagManagerType get_BagManagerType()
		{
			return ((::Proto::PlayerBagManagerType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_GET_BAGMANAGERTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerBagDataChangeNotify* CreateInstance()
		{
			return ((::Proto::PlayerBagDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerBagDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBagDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagItemOperaion*>* get_OperationListNew()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagItemOperaion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_GET_OPERATIONLISTNEW_OFFSET))(this);
		}

		::Proto::PlayerBagDataChangeNotify* Clone()
		{
			return ((::Proto::PlayerBagDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBagDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBagDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_GET_BAGTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBagDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BagManagerType(::Proto::PlayerBagManagerType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagManagerType))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_SET_BAGMANAGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGDATACHANGENOTIFY_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
