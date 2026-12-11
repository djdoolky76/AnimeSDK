#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialActivityType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCOPENSPECIALACTIVITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82E42F0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82E4990)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82E40F0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82E4660)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E48E0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82E4040)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82E4180)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_GET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x82E4880)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82E41D0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x82E43C0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82E4BB0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82E4890)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82E4BF0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E4360)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82E46F0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E4300)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E45C0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82E43D0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82E4190)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_SET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x82E4870)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x82E48D0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82E4350)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82E4390)
#define PROTO_NPCOPENSPECIALACTIVITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82E4BC0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82E4AE0)
#define PROTO_NPCOPENSPECIALACTIVITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82E4850)
#define PROTO_NPCOPENSPECIALACTIVITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82E4800)

namespace Proto
{
	inline static constexpr unsigned int NpcOpenSpecialActivityReq_TypeDefinitionIndex = 28776;

	class NpcOpenSpecialActivityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcOpenSpecialActivityReq_TypeDefinitionIndex)->GetStaticField(0x13AA0, 2);
		}
		::System::Boolean isOpen_; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::NpcSpecialActivityType activityType_; // 0x24
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcOpenSpecialActivityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityReq*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcOpenSpecialActivityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityReq*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcOpenSpecialActivityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcOpenSpecialActivityReq*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcOpenSpecialActivityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcOpenSpecialActivityReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcOpenSpecialActivityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityReq*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_GET_ISOPEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcOpenSpecialActivityReq* Clone()
		{
			return ((::Proto::NpcOpenSpecialActivityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_ActivityType(::Proto::NpcSpecialActivityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityType))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_SET_ACTIVITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialActivityType get_ActivityType()
		{
			return ((::Proto::NpcSpecialActivityType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_GET_ACTIVITYTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcOpenSpecialActivityReq* CreateInstance()
		{
			return ((::Proto::NpcOpenSpecialActivityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcOpenSpecialActivityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
