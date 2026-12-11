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

#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7004040)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7004410)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7003D30)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x70037C0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7003DC0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7003C80)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x70041F0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7003F20)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70041B0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_NPCEMOTIONATLTAG_OFFSET UNITYSDK_OFFSET(0x70041D0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7003EE0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7004530)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7004510)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70040A0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7003E70)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7004660)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7004260)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7004000)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70041C0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_SET_NPCEMOTIONATLTAG_OFFSET UNITYSDK_OFFSET(0x70041E0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7004200)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7004230)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x70046E0)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7004050)
#define PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7003EC0)

namespace Proto
{
	inline static constexpr unsigned int NpcCoPhotoReq_Types_CoPhotoNpcData_TypeDefinitionIndex = 35340;

	class NpcCoPhotoReq_Types_CoPhotoNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcCoPhotoReq_Types_CoPhotoNpcData_TypeDefinitionIndex)->GetStaticField(0x1BC80, 2);
		}
		::System::UInt32 npcEmotionAtlTag_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData* CreateInstance()
		{
			return ((::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData* Clone()
		{
			return ((::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcEmotionAtlTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_GET_NPCEMOTIONATLTAG_OFFSET))(this);
		}

		::System::Void set_NpcEmotionAtlTag(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_SET_NPCEMOTIONATLTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoReq_Types_CoPhotoNpcData*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTOREQ_TYPES_COPHOTONPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
