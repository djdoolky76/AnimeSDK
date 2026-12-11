#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/UserOperation_Types_UserOperationType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SlotArea; }
namespace System { class String; }

#define PROTO_USEROPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FAAC20)
#define PROTO_USEROPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FAA500)
#define PROTO_USEROPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FAA6C0)
#define PROTO_USEROPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x6FAB1F0)
#define PROTO_USEROPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FAA0C0)
#define PROTO_USEROPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FAA800)
#define PROTO_USEROPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FAA320)
#define PROTO_USEROPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FAAC90)
#define PROTO_USEROPERATION_GET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x6FAABE0)
#define PROTO_USEROPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FAB1B0)
#define PROTO_USEROPERATION_GET_TARGETSLOTAREALIST_OFFSET UNITYSDK_OFFSET(0x6FAAC30)
#define PROTO_USEROPERATION_GET_USEROPERATIONTYPE_OFFSET UNITYSDK_OFFSET(0x6FAB1A0)
#define PROTO_USEROPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FAB110)
#define PROTO_USEROPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FAAFB0)
#define PROTO_USEROPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FAAB70)
#define PROTO_USEROPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FAA220)
#define PROTO_USEROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FAAEC0)
#define PROTO_USEROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FAA330)
#define PROTO_USEROPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FAAC50)
#define PROTO_USEROPERATION_SET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x6FAA6B0)
#define PROTO_USEROPERATION_SET_USEROPERATIONTYPE_OFFSET UNITYSDK_OFFSET(0x6FAAC40)
#define PROTO_USEROPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FAB0E0)
#define PROTO_USEROPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FAABF0)
#define PROTO_USEROPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FAADB0)
#define PROTO_USEROPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FAB280)
#define PROTO_USEROPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6FAA270)

namespace Proto
{
	inline static constexpr unsigned int UserOperation_TypeDefinitionIndex = 35157;

	class UserOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UserOperation_TypeDefinitionIndex)->GetStaticField(0x1BEB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SlotArea*>** StaticGet__repeated_targetSlotAreaList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SlotArea*>**)Il2CppClass::FromTypeDefinitionIndex(UserOperation_TypeDefinitionIndex)->GetStaticField(0x1BEC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SlotArea*>* targetSlotAreaList_; // 0x20
		::System::UInt32 entryPointId_; // 0x28
		::Proto::UserOperation_Types_UserOperationType userOperationType_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEROPERATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UserOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UserOperation*))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UserOperation* CreateInstance()
		{
			return ((::Proto::UserOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UserOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UserOperation*&))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UserOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UserOperation*))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_EntryPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_SET_ENTRYPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::UserOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UserOperation*))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UserOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UserOperation*&))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_EntryPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_GET_ENTRYPOINTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SlotArea*>* get_TargetSlotAreaList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SlotArea*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_GET_TARGETSLOTAREALIST_OFFSET))(this);
		}

		::System::Void set_UserOperationType(::Proto::UserOperation_Types_UserOperationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UserOperation_Types_UserOperationType))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_SET_USEROPERATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UserOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UserOperation*))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UserOperation_Types_UserOperationType get_UserOperationType()
		{
			return ((::Proto::UserOperation_Types_UserOperationType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_GET_USEROPERATIONTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_GET_PARSER_OFFSET))();
		}

		::Proto::UserOperation* Clone()
		{
			return ((::Proto::UserOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEROPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
