#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcFavorSparkData; }
namespace System { class String; }

#define PROTO_NPCFAVORSPARKDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x674BEA0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x674BFE0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x674BA90)
#define PROTO_NPCFAVORSPARKDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x674B960)
#define PROTO_NPCFAVORSPARKDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x674BEF0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x674B2D0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x674BFD0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x674B5E0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x674B700)
#define PROTO_NPCFAVORSPARKDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x674AF70)
#define PROTO_NPCFAVORSPARKDATANOTIFY_GET_SPARKDATA_OFFSET UNITYSDK_OFFSET(0x674B5D0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x674B830)
#define PROTO_NPCFAVORSPARKDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x674B490)
#define PROTO_NPCFAVORSPARKDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x674B0A0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x674BD10)
#define PROTO_NPCFAVORSPARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x674BD60)
#define PROTO_NPCFAVORSPARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x674BBA0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x674BEB0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x674B7F0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_SET_SPARKDATA_OFFSET UNITYSDK_OFFSET(0x674B7E0)
#define PROTO_NPCFAVORSPARKDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x674B800)
#define PROTO_NPCFAVORSPARKDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x674BFA0)
#define PROTO_NPCFAVORSPARKDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x674B710)
#define PROTO_NPCFAVORSPARKDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x674B080)
#define PROTO_NPCFAVORSPARKDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x674AFB0)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorSparkDataNotify_TypeDefinitionIndex = 31398;

	class NpcFavorSparkDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorSparkDataNotify_TypeDefinitionIndex)->GetStaticField(0x138F8, 2);
		}
		::Proto::NpcFavorSparkData* sparkData_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcFavorSparkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcFavorSparkDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::NpcFavorSparkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcFavorSparkData* get_SparkData()
		{
			return ((::Proto::NpcFavorSparkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_GET_SPARKDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_SparkData(::Proto::NpcFavorSparkData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_SET_SPARKDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcFavorSparkDataNotify* Clone()
		{
			return ((::Proto::NpcFavorSparkDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorSparkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorSparkDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorSparkDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcFavorSparkDataNotify* CreateInstance()
		{
			return ((::Proto::NpcFavorSparkDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcFavorSparkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorSparkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
