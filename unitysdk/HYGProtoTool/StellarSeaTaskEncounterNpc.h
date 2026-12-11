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
namespace System { class String; }

#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67DCDE0)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67DD460)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x67DD130)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CLONE_OFFSET UNITYSDK_OFFSET(0x67DC840)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DD2E0)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67DD680)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x67DD770)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DD860)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_ISTEAMNPCONLY_OFFSET UNITYSDK_OFFSET(0x67DD670)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x67DC660)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67DD2A0)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_STARID_OFFSET UNITYSDK_OFFSET(0x67DDCC0)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_TASKIDLIST_OFFSET UNITYSDK_OFFSET(0x67DC6A0)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67DDCD0)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DCE90)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67DC950)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DC6B0)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DCF80)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67DD980)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DD780)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_SET_ISTEAMNPCONLY_OFFSET UNITYSDK_OFFSET(0x67DC670)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x67DC680)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_SET_STARID_OFFSET UNITYSDK_OFFSET(0x67DC690)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67DC790)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x67DCC60)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x67DCB80)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67DCB10)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC__CTOR_OFFSET UNITYSDK_OFFSET(0x67DCA70)
#define HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67DDEA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int StellarSeaTaskEncounterNpc_TypeDefinitionIndex = 26588;

	class StellarSeaTaskEncounterNpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaTaskEncounterNpc_TypeDefinitionIndex)->GetStaticField(0x15FB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_taskIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaTaskEncounterNpc_TypeDefinitionIndex)->GetStaticField(0x15FB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* taskIdList_; // 0x20
		::System::UInt32 starId_; // 0x28
		::System::Boolean isTeamNpcOnly_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 npcId_; // 0x30

		::System::Void _ctor(::HYGProtoTool::StellarSeaTaskEncounterNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StellarSeaTaskEncounterNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_IsTeamNpcOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_SET_ISTEAMNPCONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_SET_STARID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TaskIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_TASKIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::StellarSeaTaskEncounterNpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::StellarSeaTaskEncounterNpc*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::StellarSeaTaskEncounterNpc* Clone()
		{
			return ((::HYGProtoTool::StellarSeaTaskEncounterNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::StellarSeaTaskEncounterNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StellarSeaTaskEncounterNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::StellarSeaTaskEncounterNpc* CreateInstance()
		{
			return ((::HYGProtoTool::StellarSeaTaskEncounterNpc*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsTeamNpcOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_ISTEAMNPCONLY_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::StellarSeaTaskEncounterNpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StellarSeaTaskEncounterNpc*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::StellarSeaTaskEncounterNpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::StellarSeaTaskEncounterNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::StellarSeaTaskEncounterNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StellarSeaTaskEncounterNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_StarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_GET_STARID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STELLARSEATASKENCOUNTERNPC___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
