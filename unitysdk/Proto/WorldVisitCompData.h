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
namespace Proto { class WorldVisitorInfo; }
namespace System { class String; }

#define PROTO_WORLDVISITCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66A9810)
#define PROTO_WORLDVISITCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66A9960)
#define PROTO_WORLDVISITCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x66A9820)
#define PROTO_WORLDVISITCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x66A8C10)
#define PROTO_WORLDVISITCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66A9BA0)
#define PROTO_WORLDVISITCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66A9400)
#define PROTO_WORLDVISITCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x66A9B60)
#define PROTO_WORLDVISITCOMPDATA_GET_CURINVITEGATHERCOUNT_OFFSET UNITYSDK_OFFSET(0x66A9B00)
#define PROTO_WORLDVISITCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66A8DD0)
#define PROTO_WORLDVISITCOMPDATA_GET_ISOWNERNEEDHINT_OFFSET UNITYSDK_OFFSET(0x66A9B40)
#define PROTO_WORLDVISITCOMPDATA_GET_MAXINVITEGATHERCOUNT_OFFSET UNITYSDK_OFFSET(0x66A9B50)
#define PROTO_WORLDVISITCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66A9B10)
#define PROTO_WORLDVISITCOMPDATA_GET_VISITORINFOLIST_OFFSET UNITYSDK_OFFSET(0x66A8AB0)
#define PROTO_WORLDVISITCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66A8FE0)
#define PROTO_WORLDVISITCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66A8AC0)
#define PROTO_WORLDVISITCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66A8C60)
#define PROTO_WORLDVISITCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66A8EF0)
#define PROTO_WORLDVISITCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66A89C0)
#define PROTO_WORLDVISITCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66A9160)
#define PROTO_WORLDVISITCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66A9AD0)
#define PROTO_WORLDVISITCOMPDATA_SET_CURINVITEGATHERCOUNT_OFFSET UNITYSDK_OFFSET(0x66A8C00)
#define PROTO_WORLDVISITCOMPDATA_SET_ISOWNERNEEDHINT_OFFSET UNITYSDK_OFFSET(0x66A8BF0)
#define PROTO_WORLDVISITCOMPDATA_SET_MAXINVITEGATHERCOUNT_OFFSET UNITYSDK_OFFSET(0x66A97D0)
#define PROTO_WORLDVISITCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66A9B70)
#define PROTO_WORLDVISITCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x66A97E0)
#define PROTO_WORLDVISITCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x66A9070)
#define PROTO_WORLDVISITCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66A8F30)
#define PROTO_WORLDVISITCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x66A8CB0)

namespace Proto
{
	inline static constexpr unsigned int WorldVisitCompData_TypeDefinitionIndex = 30992;

	class WorldVisitCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldVisitCompData_TypeDefinitionIndex)->GetStaticField(0x16380, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldVisitorInfo*>** StaticGet__repeated_visitorInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldVisitorInfo*>**)Il2CppClass::FromTypeDefinitionIndex(WorldVisitCompData_TypeDefinitionIndex)->GetStaticField(0x16388, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldVisitorInfo*>* visitorInfoList_; // 0x20
		::System::UInt32 curInviteGatherCount_; // 0x28
		::System::UInt32 maxInviteGatherCount_; // 0x2C
		::System::Boolean isOwnerNeedHint_; // 0x30

		::System::Void _ctor(::Proto::WorldVisitCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldVisitorInfo*>* get_VisitorInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldVisitorInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_GET_VISITORINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsOwnerNeedHint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_SET_ISOWNERNEEDHINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurInviteGatherCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_SET_CURINVITEGATHERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldVisitCompData* Clone()
		{
			return ((::Proto::WorldVisitCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldVisitCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldVisitCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::WorldVisitCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldVisitCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_MaxInviteGatherCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_SET_MAXINVITEGATHERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_CurInviteGatherCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_GET_CURINVITEGATHERCOUNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldVisitCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsOwnerNeedHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_GET_ISOWNERNEEDHINT_OFFSET))(this);
		}

		::System::UInt32 get_MaxInviteGatherCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_GET_MAXINVITEGATHERCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldVisitCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldVisitCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::WorldVisitCompData* CreateInstance()
		{
			return ((::Proto::WorldVisitCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
