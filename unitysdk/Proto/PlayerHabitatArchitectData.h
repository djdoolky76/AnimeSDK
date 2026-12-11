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

#define PROTO_PLAYERHABITATARCHITECTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7150D30)
#define PROTO_PLAYERHABITATARCHITECTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7150C10)
#define PROTO_PLAYERHABITATARCHITECTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x71504F0)
#define PROTO_PLAYERHABITATARCHITECTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x71509A0)
#define PROTO_PLAYERHABITATARCHITECTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7150DB0)
#define PROTO_PLAYERHABITATARCHITECTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7150730)
#define PROTO_PLAYERHABITATARCHITECTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7150870)
#define PROTO_PLAYERHABITATARCHITECTDATA_GET_CLAIMEDLEVELLIST_OFFSET UNITYSDK_OFFSET(0x7150470)
#define PROTO_PLAYERHABITATARCHITECTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7150880)
#define PROTO_PLAYERHABITATARCHITECTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7150D70)
#define PROTO_PLAYERHABITATARCHITECTDATA_GET_TOTALSTARS_OFFSET UNITYSDK_OFFSET(0x71505C0)
#define PROTO_PLAYERHABITATARCHITECTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7150AE0)
#define PROTO_PLAYERHABITATARCHITECTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7150AA0)
#define PROTO_PLAYERHABITATARCHITECTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71505D0)
#define PROTO_PLAYERHABITATARCHITECTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7150820)
#define PROTO_PLAYERHABITATARCHITECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7151040)
#define PROTO_PLAYERHABITATARCHITECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7150EB0)
#define PROTO_PLAYERHABITATARCHITECTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7151000)
#define PROTO_PLAYERHABITATARCHITECTDATA_SET_TOTALSTARS_OFFSET UNITYSDK_OFFSET(0x7150FF0)
#define PROTO_PLAYERHABITATARCHITECTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7150D40)
#define PROTO_PLAYERHABITATARCHITECTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7150D00)
#define PROTO_PLAYERHABITATARCHITECTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7151110)
#define PROTO_PLAYERHABITATARCHITECTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7150A10)
#define PROTO_PLAYERHABITATARCHITECTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7150480)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatArchitectData_TypeDefinitionIndex = 36075;

	class PlayerHabitatArchitectData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_claimedLevelList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatArchitectData_TypeDefinitionIndex)->GetStaticField(0x1CAA8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatArchitectData_TypeDefinitionIndex)->GetStaticField(0x1CAB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* claimedLevelList_; // 0x20
		::System::UInt32 totalStars_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerHabitatArchitectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ClaimedLevelList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_GET_CLAIMEDLEVELLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TotalStars()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_GET_TOTALSTARS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerHabitatArchitectData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHabitatArchitectData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHabitatArchitectData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerHabitatArchitectData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHabitatArchitectData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHabitatArchitectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerHabitatArchitectData* Clone()
		{
			return ((::Proto::PlayerHabitatArchitectData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerHabitatArchitectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlayerHabitatArchitectData* CreateInstance()
		{
			return ((::Proto::PlayerHabitatArchitectData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TotalStars(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_SET_TOTALSTARS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
