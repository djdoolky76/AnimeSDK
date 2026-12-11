#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_NCHOOSEKBOXCANDIDATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E72BB0)
#define PROTO_NCHOOSEKBOXCANDIDATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E72F70)
#define PROTO_NCHOOSEKBOXCANDIDATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E728A0)
#define PROTO_NCHOOSEKBOXCANDIDATE_CLONE_OFFSET UNITYSDK_OFFSET(0x7E72BC0)
#define PROTO_NCHOOSEKBOXCANDIDATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E733B0)
#define PROTO_NCHOOSEKBOXCANDIDATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E72FF0)
#define PROTO_NCHOOSEKBOXCANDIDATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E732D0)
#define PROTO_NCHOOSEKBOXCANDIDATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E731B0)
#define PROTO_NCHOOSEKBOXCANDIDATE_GET_ISOBTAINABLE_OFFSET UNITYSDK_OFFSET(0x7E72BA0)
#define PROTO_NCHOOSEKBOXCANDIDATE_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0x7E734B0)
#define PROTO_NCHOOSEKBOXCANDIDATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E734D0)
#define PROTO_NCHOOSEKBOXCANDIDATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E73660)
#define PROTO_NCHOOSEKBOXCANDIDATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E72E90)
#define PROTO_NCHOOSEKBOXCANDIDATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E72CB0)
#define PROTO_NCHOOSEKBOXCANDIDATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E73460)
#define PROTO_NCHOOSEKBOXCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E729B0)
#define PROTO_NCHOOSEKBOXCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E73510)
#define PROTO_NCHOOSEKBOXCANDIDATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E73170)
#define PROTO_NCHOOSEKBOXCANDIDATE_SET_ISOBTAINABLE_OFFSET UNITYSDK_OFFSET(0x7E72890)
#define PROTO_NCHOOSEKBOXCANDIDATE_SET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0x7E734C0)
#define PROTO_NCHOOSEKBOXCANDIDATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E72FC0)
#define PROTO_NCHOOSEKBOXCANDIDATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E73630)
#define PROTO_NCHOOSEKBOXCANDIDATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E732E0)
#define PROTO_NCHOOSEKBOXCANDIDATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E72B80)
#define PROTO_NCHOOSEKBOXCANDIDATE__CTOR_OFFSET UNITYSDK_OFFSET(0x7E72AE0)

namespace Proto
{
	inline static constexpr unsigned int NChooseKBoxCandidate_TypeDefinitionIndex = 27470;

	class NChooseKBoxCandidate : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NChooseKBoxCandidate_TypeDefinitionIndex)->GetStaticField(0x1E6D8, 2);
		}
		::Proto::RewardItemData* itemData_; // 0x20
		::System::Boolean isObtainable_; // 0x28

		::System::Void _ctor(::Proto::NChooseKBoxCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxCandidate*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsObtainable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_SET_ISOBTAINABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsObtainable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_GET_ISOBTAINABLE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NChooseKBoxCandidate* Clone()
		{
			return ((::Proto::NChooseKBoxCandidate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NChooseKBoxCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxCandidate*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NChooseKBoxCandidate*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxCandidate*&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NChooseKBoxCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NChooseKBoxCandidate*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NChooseKBoxCandidate* CreateInstance()
		{
			return ((::Proto::NChooseKBoxCandidate*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::RewardItemData* get_ItemData()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_GET_ITEMDATA_OFFSET))(this);
		}

		::System::Void set_ItemData(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_SET_ITEMDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NChooseKBoxCandidate*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NChooseKBoxCandidate*&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NChooseKBoxCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxCandidate*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXCANDIDATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
