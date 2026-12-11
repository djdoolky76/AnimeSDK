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
namespace Proto { class FootStepArchporNodeData; }
namespace Proto { class FootStepTypeDistance; }
namespace System { class String; }

#define PROTO_PLAYERFOOTSTEPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74217E0)
#define PROTO_PLAYERFOOTSTEPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7421E10)
#define PROTO_PLAYERFOOTSTEPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7421980)
#define PROTO_PLAYERFOOTSTEPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7421BB0)
#define PROTO_PLAYERFOOTSTEPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74211D0)
#define PROTO_PLAYERFOOTSTEPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74221E0)
#define PROTO_PLAYERFOOTSTEPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7421E00)
#define PROTO_PLAYERFOOTSTEPDATA_GET_ARCHPORNODEDATA_OFFSET UNITYSDK_OFFSET(0x74224B0)
#define PROTO_PLAYERFOOTSTEPDATA_GET_CLAIMEDROUNDS_OFFSET UNITYSDK_OFFSET(0x74214F0)
#define PROTO_PLAYERFOOTSTEPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7421860)
#define PROTO_PLAYERFOOTSTEPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7421B80)
#define PROTO_PLAYERFOOTSTEPDATA_GET_TOTALDISTANCE_OFFSET UNITYSDK_OFFSET(0x7421FB0)
#define PROTO_PLAYERFOOTSTEPDATA_GET_TYPEDISTANCELIST_OFFSET UNITYSDK_OFFSET(0x74217F0)
#define PROTO_PLAYERFOOTSTEPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74220A0)
#define PROTO_PLAYERFOOTSTEPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7421FC0)
#define PROTO_PLAYERFOOTSTEPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7421C00)
#define PROTO_PLAYERFOOTSTEPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74212E0)
#define PROTO_PLAYERFOOTSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74224C0)
#define PROTO_PLAYERFOOTSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7421510)
#define PROTO_PLAYERFOOTSTEPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7421830)
#define PROTO_PLAYERFOOTSTEPDATA_SET_ARCHPORNODEDATA_OFFSET UNITYSDK_OFFSET(0x7421500)
#define PROTO_PLAYERFOOTSTEPDATA_SET_CLAIMEDROUNDS_OFFSET UNITYSDK_OFFSET(0x74213D0)
#define PROTO_PLAYERFOOTSTEPDATA_SET_TOTALDISTANCE_OFFSET UNITYSDK_OFFSET(0x74221D0)
#define PROTO_PLAYERFOOTSTEPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7421800)
#define PROTO_PLAYERFOOTSTEPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74217B0)
#define PROTO_PLAYERFOOTSTEPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74213E0)
#define PROTO_PLAYERFOOTSTEPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7421C50)
#define PROTO_PLAYERFOOTSTEPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7421320)

namespace Proto
{
	inline static constexpr unsigned int PlayerFootStepData_TypeDefinitionIndex = 37369;

	class PlayerFootStepData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FootStepTypeDistance*>** StaticGet__repeated_typeDistanceList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FootStepTypeDistance*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerFootStepData_TypeDefinitionIndex)->GetStaticField(0x14848, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerFootStepData_TypeDefinitionIndex)->GetStaticField(0x14850, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FootStepTypeDistance*>* typeDistanceList_; // 0x20
		::Proto::FootStepArchporNodeData* archporNodeData_; // 0x28
		::System::UInt32 totalDistance_; // 0x30
		::System::UInt32 claimedRounds_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerFootStepData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFootStepData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerFootStepData* CreateInstance()
		{
			return ((::Proto::PlayerFootStepData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ClaimedRounds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_SET_CLAIMEDROUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ClaimedRounds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_GET_CLAIMEDROUNDS_OFFSET))(this);
		}

		::System::Void set_ArchporNodeData(::Proto::FootStepArchporNodeData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepArchporNodeData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_SET_ARCHPORNODEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FootStepTypeDistance*>* get_TypeDistanceList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FootStepTypeDistance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_GET_TYPEDISTANCELIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_GET_PARSER_OFFSET))();
		}

		::Proto::PlayerFootStepData* Clone()
		{
			return ((::Proto::PlayerFootStepData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerFootStepData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerFootStepData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TotalDistance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_GET_TOTALDISTANCE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerFootStepData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFootStepData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TotalDistance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_SET_TOTALDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerFootStepData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFootStepData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FootStepArchporNodeData* get_ArchporNodeData()
		{
			return ((::Proto::FootStepArchporNodeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_GET_ARCHPORNODEDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerFootStepData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerFootStepData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::PlayerFootStepData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFootStepData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFOOTSTEPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
