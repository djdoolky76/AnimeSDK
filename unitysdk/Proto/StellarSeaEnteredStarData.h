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

#define PROTO_STELLARSEAENTEREDSTARDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81DCF80)
#define PROTO_STELLARSEAENTEREDSTARDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81DDC00)
#define PROTO_STELLARSEAENTEREDSTARDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x81DDA30)
#define PROTO_STELLARSEAENTEREDSTARDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x81DCF90)
#define PROTO_STELLARSEAENTEREDSTARDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DD490)
#define PROTO_STELLARSEAENTEREDSTARDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81DD690)
#define PROTO_STELLARSEAENTEREDSTARDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x81DDAF0)
#define PROTO_STELLARSEAENTEREDSTARDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x81DDA20)
#define PROTO_STELLARSEAENTEREDSTARDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DD320)
#define PROTO_STELLARSEAENTEREDSTARDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x81DDAE0)
#define PROTO_STELLARSEAENTEREDSTARDATA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x81DDD40)
#define PROTO_STELLARSEAENTEREDSTARDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0x81DDAC0)
#define PROTO_STELLARSEAENTEREDSTARDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81DDB00)
#define PROTO_STELLARSEAENTEREDSTARDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81DD590)
#define PROTO_STELLARSEAENTEREDSTARDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DD1B0)
#define PROTO_STELLARSEAENTEREDSTARDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81DD030)
#define PROTO_STELLARSEAENTEREDSTARDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DD440)
#define PROTO_STELLARSEAENTEREDSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DDB40)
#define PROTO_STELLARSEAENTEREDSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81DD760)
#define PROTO_STELLARSEAENTEREDSTARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DD2E0)
#define PROTO_STELLARSEAENTEREDSTARDATA_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x81DDA10)
#define PROTO_STELLARSEAENTEREDSTARDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x81DD750)
#define PROTO_STELLARSEAENTEREDSTARDATA_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x81DDD30)
#define PROTO_STELLARSEAENTEREDSTARDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0x81DDAD0)
#define PROTO_STELLARSEAENTEREDSTARDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81DD560)
#define PROTO_STELLARSEAENTEREDSTARDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x81DCF50)
#define PROTO_STELLARSEAENTEREDSTARDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x81DD5C0)
#define PROTO_STELLARSEAENTEREDSTARDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81DD540)
#define PROTO_STELLARSEAENTEREDSTARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x81DD150)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaEnteredStarData_TypeDefinitionIndex = 28176;

	class StellarSeaEnteredStarData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaEnteredStarData_TypeDefinitionIndex)->GetStaticField(0x14928, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::Boolean isLocked_; // 0x24
		::System::Boolean isNew_; // 0x25
		::System::Byte _padding0[0x2];
		::System::UInt32 id_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StellarSeaEnteredStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEnteredStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaEnteredStarData* Clone()
		{
			return ((::Proto::StellarSeaEnteredStarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaEnteredStarData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaEnteredStarData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::StellarSeaEnteredStarData* CreateInstance()
		{
			return ((::Proto::StellarSeaEnteredStarData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaEnteredStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEnteredStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaEnteredStarData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEnteredStarData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_GET_COUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaEnteredStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEnteredStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsNew()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_GET_ISNEW_OFFSET))(this);
		}

		::System::Void set_IsNew(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_SET_ISNEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaEnteredStarData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaEnteredStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_SET_ISLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENTEREDSTARDATA_GET_ISLOCKED_OFFSET))(this);
		}
	};
}
