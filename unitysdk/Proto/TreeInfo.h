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

#define PROTO_TREEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x659CF40)
#define PROTO_TREEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x659CC70)
#define PROTO_TREEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x659D0C0)
#define PROTO_TREEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x659D600)
#define PROTO_TREEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659D480)
#define PROTO_TREEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x659CF50)
#define PROTO_TREEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x659D1D0)
#define PROTO_TREEINFO_GET_AVAILABLECHOPPINGDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x659D6A0)
#define PROTO_TREEINFO_GET_AVAILABLESHAKINGDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x659D660)
#define PROTO_TREEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659CBB0)
#define PROTO_TREEINFO_GET_FRUITSLOTLIST_OFFSET UNITYSDK_OFFSET(0x659DAB0)
#define PROTO_TREEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x659D6B0)
#define PROTO_TREEINFO_GET_SCARSANGLELIST_OFFSET UNITYSDK_OFFSET(0x659D650)
#define PROTO_TREEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x659D720)
#define PROTO_TREEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x659CE10)
#define PROTO_TREEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x659D580)
#define PROTO_TREEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659CDD0)
#define PROTO_TREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x659D780)
#define PROTO_TREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x659D8A0)
#define PROTO_TREEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659D5D0)
#define PROTO_TREEINFO_SET_AVAILABLECHOPPINGDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x659D6E0)
#define PROTO_TREEINFO_SET_AVAILABLESHAKINGDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x659CBA0)
#define PROTO_TREEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x659D670)
#define PROTO_TREEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x659D6F0)
#define PROTO_TREEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x659D1E0)
#define PROTO_TREEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x659D3D0)
#define PROTO_TREEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x659D2D0)

namespace Proto
{
	inline static constexpr unsigned int TreeInfo_TypeDefinitionIndex = 30402;

	class TreeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_scarsAngleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TreeInfo_TypeDefinitionIndex)->GetStaticField(0x15700, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TreeInfo_TypeDefinitionIndex)->GetStaticField(0x15708, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Boolean>** StaticGet__repeated_fruitSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TreeInfo_TypeDefinitionIndex)->GetStaticField(0x15710, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* fruitSlotList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* scarsAngleList_; // 0x28
		::System::UInt32 availableShakingDropCount_; // 0x30
		::System::UInt32 availableChoppingDropCount_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TREEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TreeInfo*))((::PBYTE)hIl2Cpp + PROTO_TREEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_AvailableShakingDropCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_SET_AVAILABLESHAKINGDROPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TREEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TreeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TreeInfo*&))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TreeInfo*))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TreeInfo*))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TreeInfo* CreateInstance()
		{
			return ((::Proto::TreeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TREEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::TreeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TreeInfo*&))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TreeInfo* Clone()
		{
			return ((::Proto::TreeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ScarsAngleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_GET_SCARSANGLELIST_OFFSET))(this);
		}

		::System::UInt32 get_AvailableShakingDropCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_GET_AVAILABLESHAKINGDROPCOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_AvailableChoppingDropCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_GET_AVAILABLECHOPPINGDROPCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TREEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_AvailableChoppingDropCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_SET_AVAILABLECHOPPINGDROPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TreeInfo*))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* get_FruitSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TREEINFO_GET_FRUITSLOTLIST_OFFSET))(this);
		}
	};
}
