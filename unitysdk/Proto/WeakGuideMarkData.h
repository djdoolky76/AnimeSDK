#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WeakGuideMarkData_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WeakGuideMarkFirstInteract; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WEAKGUIDEMARKDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F52060)
#define PROTO_WEAKGUIDEMARKDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F52B00)
#define PROTO_WEAKGUIDEMARKDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7F52AF0)
#define PROTO_WEAKGUIDEMARKDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F51E90)
#define PROTO_WEAKGUIDEMARKDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F51B90)
#define PROTO_WEAKGUIDEMARKDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F51D90)
#define PROTO_WEAKGUIDEMARKDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F522B0)
#define PROTO_WEAKGUIDEMARKDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F52630)
#define PROTO_WEAKGUIDEMARKDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F524F0)
#define PROTO_WEAKGUIDEMARKDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7F529B0)
#define PROTO_WEAKGUIDEMARKDATA_GET_FIRSTINTERACT_OFFSET UNITYSDK_OFFSET(0x7F51FD0)
#define PROTO_WEAKGUIDEMARKDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7F52620)
#define PROTO_WEAKGUIDEMARKDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F52A90)
#define PROTO_WEAKGUIDEMARKDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F523C0)
#define PROTO_WEAKGUIDEMARKDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F52090)
#define PROTO_WEAKGUIDEMARKDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F51C00)
#define PROTO_WEAKGUIDEMARKDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F51E20)
#define PROTO_WEAKGUIDEMARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F52640)
#define PROTO_WEAKGUIDEMARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F52840)
#define PROTO_WEAKGUIDEMARKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F52A60)
#define PROTO_WEAKGUIDEMARKDATA_SET_FIRSTINTERACT_OFFSET UNITYSDK_OFFSET(0x7F52070)
#define PROTO_WEAKGUIDEMARKDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7F52610)
#define PROTO_WEAKGUIDEMARKDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F52030)
#define PROTO_WEAKGUIDEMARKDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F52AC0)
#define PROTO_WEAKGUIDEMARKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F529C0)
#define PROTO_WEAKGUIDEMARKDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F51E70)
#define PROTO_WEAKGUIDEMARKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F51C70)

namespace Proto
{
	inline static constexpr unsigned int WeakGuideMarkData_TypeDefinitionIndex = 39893;

	class WeakGuideMarkData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeakGuideMarkData_TypeDefinitionIndex)->GetStaticField(0x19408, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::WeakGuideMarkData_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 id_; // 0x2C

		::System::Void _ctor(::Proto::WeakGuideMarkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkData*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA__CTOR_1_OFFSET))(this);
		}

		::Proto::WeakGuideMarkData* Clone()
		{
			return ((::Proto::WeakGuideMarkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::WeakGuideMarkData* CreateInstance()
		{
			return ((::Proto::WeakGuideMarkData*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FirstInteract(::Proto::WeakGuideMarkFirstInteract* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkFirstInteract*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_SET_FIRSTINTERACT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WeakGuideMarkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkData*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WeakGuideMarkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkData*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WeakGuideMarkFirstInteract* get_FirstInteract()
		{
			return ((::Proto::WeakGuideMarkFirstInteract*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_GET_FIRSTINTERACT_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_GET_ID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WeakGuideMarkData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeakGuideMarkData*&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::WeakGuideMarkData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeakGuideMarkData*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WeakGuideMarkData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::WeakGuideMarkData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_CLEARDETAIL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WeakGuideMarkData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkData*&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
