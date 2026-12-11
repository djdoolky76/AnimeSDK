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

#define PROTO_UPDATETRIGGERSTATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71936F0)
#define PROTO_UPDATETRIGGERSTATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7193BE0)
#define PROTO_UPDATETRIGGERSTATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71933A0)
#define PROTO_UPDATETRIGGERSTATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7193430)
#define PROTO_UPDATETRIGGERSTATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7193700)
#define PROTO_UPDATETRIGGERSTATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7193300)
#define PROTO_UPDATETRIGGERSTATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71939C0)
#define PROTO_UPDATETRIGGERSTATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7193870)
#define PROTO_UPDATETRIGGERSTATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7193690)
#define PROTO_UPDATETRIGGERSTATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71939D0)
#define PROTO_UPDATETRIGGERSTATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7193C60)
#define PROTO_UPDATETRIGGERSTATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7193AB0)
#define PROTO_UPDATETRIGGERSTATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7193550)
#define PROTO_UPDATETRIGGERSTATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71937B0)
#define PROTO_UPDATETRIGGERSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71932A0)
#define PROTO_UPDATETRIGGERSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7193C80)
#define PROTO_UPDATETRIGGERSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7193830)
#define PROTO_UPDATETRIGGERSTATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7193C70)
#define PROTO_UPDATETRIGGERSTATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7193990)
#define PROTO_UPDATETRIGGERSTATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7193800)
#define PROTO_UPDATETRIGGERSTATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71939E0)
#define PROTO_UPDATETRIGGERSTATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71936D0)
#define PROTO_UPDATETRIGGERSTATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7193650)

namespace Proto
{
	inline static constexpr unsigned int UpdateTriggerStateRsp_TypeDefinitionIndex = 36263;

	class UpdateTriggerStateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateTriggerStateRsp_TypeDefinitionIndex)->GetStaticField(0x14290, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::UpdateTriggerStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateTriggerStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateTriggerStateRsp* Clone()
		{
			return ((::Proto::UpdateTriggerStateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateTriggerStateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateTriggerStateRsp* CreateInstance()
		{
			return ((::Proto::UpdateTriggerStateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateTriggerStateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateTriggerStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateTriggerStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateTriggerStateRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateTriggerStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
