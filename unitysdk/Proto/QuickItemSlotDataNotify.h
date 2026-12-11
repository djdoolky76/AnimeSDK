#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/QuickSlotType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class QuickItemSlotData; }
namespace System { class String; }

#define PROTO_QUICKITEMSLOTDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7180950)
#define PROTO_QUICKITEMSLOTDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x717FE60)
#define PROTO_QUICKITEMSLOTDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x717FD30)
#define PROTO_QUICKITEMSLOTDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7180800)
#define PROTO_QUICKITEMSLOTDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x717FFA0)
#define PROTO_QUICKITEMSLOTDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7180220)
#define PROTO_QUICKITEMSLOTDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7180910)
#define PROTO_QUICKITEMSLOTDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7180560)
#define PROTO_QUICKITEMSLOTDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71808E0)
#define PROTO_QUICKITEMSLOTDATANOTIFY_GET_SLOTLIST_OFFSET UNITYSDK_OFFSET(0x71806B0)
#define PROTO_QUICKITEMSLOTDATANOTIFY_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x71806C0)
#define PROTO_QUICKITEMSLOTDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7180A50)
#define PROTO_QUICKITEMSLOTDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71806D0)
#define PROTO_QUICKITEMSLOTDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7180870)
#define PROTO_QUICKITEMSLOTDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71800D0)
#define PROTO_QUICKITEMSLOTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7180750)
#define PROTO_QUICKITEMSLOTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7180120)
#define PROTO_QUICKITEMSLOTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7180680)
#define PROTO_QUICKITEMSLOTDATANOTIFY_SET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x717FF90)
#define PROTO_QUICKITEMSLOTDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7180530)
#define PROTO_QUICKITEMSLOTDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7180920)
#define PROTO_QUICKITEMSLOTDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7180960)
#define PROTO_QUICKITEMSLOTDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x717FC80)
#define PROTO_QUICKITEMSLOTDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x717FB70)

namespace Proto
{
	inline static constexpr unsigned int QuickItemSlotDataNotify_TypeDefinitionIndex = 36214;

	class QuickItemSlotDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuickItemSlotDataNotify_TypeDefinitionIndex)->GetStaticField(0x1CAD8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::QuickItemSlotData*>** StaticGet__repeated_slotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::QuickItemSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(QuickItemSlotDataNotify_TypeDefinitionIndex)->GetStaticField(0x1CAE0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::QuickItemSlotData*>* slotList_; // 0x20
		::Proto::QuickSlotType slotType_; // 0x28

		::System::Void _ctor(::Proto::QuickItemSlotDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotDataNotify*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SlotType(::Proto::QuickSlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickSlotType))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_SET_SLOTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::QuickItemSlotDataNotify* CreateInstance()
		{
			return ((::Proto::QuickItemSlotDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::QuickItemSlotDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotDataNotify*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::QuickItemSlotDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuickItemSlotDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::QuickItemSlotData*>* get_SlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::QuickItemSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_GET_SLOTLIST_OFFSET))(this);
		}

		::Proto::QuickSlotType get_SlotType()
		{
			return ((::Proto::QuickSlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_GET_SLOTTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::QuickItemSlotDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotDataNotify*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::QuickItemSlotDataNotify* Clone()
		{
			return ((::Proto::QuickItemSlotDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::QuickItemSlotDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuickItemSlotDataNotify*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::QuickItemSlotDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
