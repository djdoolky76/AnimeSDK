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
namespace Proto { class ItemParamsList; }
namespace System { class String; }

#define PROTO_GADGETINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CF6750)
#define PROTO_GADGETINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CF6320)
#define PROTO_GADGETINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CF5E50)
#define PROTO_GADGETINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7CF6510)
#define PROTO_GADGETINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CF6760)
#define PROTO_GADGETINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CF6280)
#define PROTO_GADGETINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CF6870)
#define PROTO_GADGETINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CF5C20)
#define PROTO_GADGETINFO_GET_INTERACTCOST_OFFSET UNITYSDK_OFFSET(0x7CF6830)
#define PROTO_GADGETINFO_GET_INTERACTID_OFFSET UNITYSDK_OFFSET(0x7CF6170)
#define PROTO_GADGETINFO_GET_INTERACTUIDLIST_OFFSET UNITYSDK_OFFSET(0x7CF6270)
#define PROTO_GADGETINFO_GET_ISENABLEINTERACT_OFFSET UNITYSDK_OFFSET(0x7CF6880)
#define PROTO_GADGETINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CF6140)
#define PROTO_GADGETINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CF6890)
#define PROTO_GADGETINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CF6420)
#define PROTO_GADGETINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CF6560)
#define PROTO_GADGETINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CF5DB0)
#define PROTO_GADGETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CF5FD0)
#define PROTO_GADGETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CF59F0)
#define PROTO_GADGETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CF6110)
#define PROTO_GADGETINFO_SET_INTERACTCOST_OFFSET UNITYSDK_OFFSET(0x7CF6180)
#define PROTO_GADGETINFO_SET_INTERACTID_OFFSET UNITYSDK_OFFSET(0x7CF5E30)
#define PROTO_GADGETINFO_SET_ISENABLEINTERACT_OFFSET UNITYSDK_OFFSET(0x7CF5E40)
#define PROTO_GADGETINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CF5E00)
#define PROTO_GADGETINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CF6840)
#define PROTO_GADGETINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CF6190)
#define PROTO_GADGETINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CF6660)
#define PROTO_GADGETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7CF5D40)

namespace Proto
{
	inline static constexpr unsigned int GadgetInfo_TypeDefinitionIndex = 38764;

	class GadgetInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_interactUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GadgetInfo_TypeDefinitionIndex)->GetStaticField(0x1F200, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GadgetInfo_TypeDefinitionIndex)->GetStaticField(0x1F208, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* interactUidList_; // 0x20
		::Proto::ItemParamsList* interactCost_; // 0x28
		::System::UInt32 interactId_; // 0x30
		::System::Boolean isEnableInteract_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GadgetInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GadgetInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GadgetInfo*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_InteractId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_SET_INTERACTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsEnableInteract(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_SET_ISENABLEINTERACT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_InteractId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_GET_INTERACTID_OFFSET))(this);
		}

		::System::Void set_InteractCost(::Proto::ItemParamsList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_SET_INTERACTCOST_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_InteractUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_GET_INTERACTUIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GadgetInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GadgetInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GadgetInfo* Clone()
		{
			return ((::Proto::GadgetInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GadgetInfo* CreateInstance()
		{
			return ((::Proto::GadgetInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ItemParamsList* get_InteractCost()
		{
			return ((::Proto::ItemParamsList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_GET_INTERACTCOST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GadgetInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInfo*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GadgetInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GadgetInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsEnableInteract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_GET_ISENABLEINTERACT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
