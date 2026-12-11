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
namespace Proto { class TrainGameCustomData; }
namespace System { class String; }

#define PROTO_TRAINGAMEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB3D10)
#define PROTO_TRAINGAMEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AB4980)
#define PROTO_TRAINGAMEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AB3E20)
#define PROTO_TRAINGAMEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6AB4B80)
#define PROTO_TRAINGAMEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB4590)
#define PROTO_TRAINGAMEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AB3D30)
#define PROTO_TRAINGAMEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB3FF0)
#define PROTO_TRAINGAMEINFO_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x6AB4EF0)
#define PROTO_TRAINGAMEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB4100)
#define PROTO_TRAINGAMEINFO_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6AB40E0)
#define PROTO_TRAINGAMEINFO_GET_MEMBERGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6AB3CD0)
#define PROTO_TRAINGAMEINFO_GET_MODE_OFFSET UNITYSDK_OFFSET(0x6AB3D20)
#define PROTO_TRAINGAMEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AB4FF0)
#define PROTO_TRAINGAMEINFO_GET_TARGETUIDLIST_OFFSET UNITYSDK_OFFSET(0x6AB40F0)
#define PROTO_TRAINGAMEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AB4220)
#define PROTO_TRAINGAMEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB4010)
#define PROTO_TRAINGAMEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AB4910)
#define PROTO_TRAINGAMEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB46B0)
#define PROTO_TRAINGAMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB4700)
#define PROTO_TRAINGAMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB4C20)
#define PROTO_TRAINGAMEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB4BF0)
#define PROTO_TRAINGAMEINFO_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x6AB4EE0)
#define PROTO_TRAINGAMEINFO_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6AB4000)
#define PROTO_TRAINGAMEINFO_SET_MODE_OFFSET UNITYSDK_OFFSET(0x6AB48D0)
#define PROTO_TRAINGAMEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AB48E0)
#define PROTO_TRAINGAMEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AB3CE0)
#define PROTO_TRAINGAMEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AB4F00)
#define PROTO_TRAINGAMEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AB44E0)
#define PROTO_TRAINGAMEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6AB4350)

namespace Proto
{
	inline static constexpr unsigned int TrainGameInfo_TypeDefinitionIndex = 33230;

	class TrainGameInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_memberGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameInfo_TypeDefinitionIndex)->GetStaticField(0x17940, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameInfo_TypeDefinitionIndex)->GetStaticField(0x17948, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_targetUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameInfo_TypeDefinitionIndex)->GetStaticField(0x17950, 2);
		}
		::Proto::TrainGameCustomData* customData_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* memberGuidList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* targetUidList_; // 0x30
		::System::UInt64 leaderGuid_; // 0x38
		::System::UInt32 mode_; // 0x40

		::System::Void _ctor(::Proto::TrainGameInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameInfo*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_MemberGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_GET_MEMBERGUIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Mode()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_GET_MODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameInfo*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TrainGameInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameInfo*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::TrainGameInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameInfo*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_GET_LEADERGUID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TargetUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_GET_TARGETUIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TrainGameInfo* CreateInstance()
		{
			return ((::Proto::TrainGameInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Mode(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TrainGameInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameInfo*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TrainGameInfo* Clone()
		{
			return ((::Proto::TrainGameInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CustomData(::Proto::TrainGameCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TrainGameCustomData* get_CustomData()
		{
			return ((::Proto::TrainGameCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_GET_CUSTOMDATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameInfo*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEINFO_GET_PARSER_OFFSET))();
		}
	};
}
