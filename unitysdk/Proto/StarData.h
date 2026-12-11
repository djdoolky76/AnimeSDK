#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarEntryData; }
namespace System { class String; }

#define PROTO_STARDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B9DA90)
#define PROTO_STARDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B9E140)
#define PROTO_STARDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B9D800)
#define PROTO_STARDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6B9DE00)
#define PROTO_STARDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B9D2F0)
#define PROTO_STARDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B9D600)
#define PROTO_STARDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B9DDF0)
#define PROTO_STARDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B9D4D0)
#define PROTO_STARDATA_GET_ENTRYDATA_OFFSET UNITYSDK_OFFSET(0x6B9E210)
#define PROTO_STARDATA_GET_ISCUTSCENESHOWN_OFFSET UNITYSDK_OFFSET(0x6B9E230)
#define PROTO_STARDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6B9D5F0)
#define PROTO_STARDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B9DAB0)
#define PROTO_STARDATA_GET_STARID_OFFSET UNITYSDK_OFFSET(0x6B9DFE0)
#define PROTO_STARDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B9D950)
#define PROTO_STARDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B9D3F0)
#define PROTO_STARDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B9DE70)
#define PROTO_STARDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B9D380)
#define PROTO_STARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B9E020)
#define PROTO_STARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B9DB80)
#define PROTO_STARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B9D4A0)
#define PROTO_STARDATA_SET_ENTRYDATA_OFFSET UNITYSDK_OFFSET(0x6B9D940)
#define PROTO_STARDATA_SET_ISCUTSCENESHOWN_OFFSET UNITYSDK_OFFSET(0x6B9DA80)
#define PROTO_STARDATA_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6B9DAA0)
#define PROTO_STARDATA_SET_STARID_OFFSET UNITYSDK_OFFSET(0x6B9E220)
#define PROTO_STARDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B9DFF0)
#define PROTO_STARDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B9DFB0)
#define PROTO_STARDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B9DAE0)
#define PROTO_STARDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B9DEE0)
#define PROTO_STARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6B9D3D0)

namespace Proto
{
	inline static constexpr unsigned int StarData_TypeDefinitionIndex = 33476;

	class StarData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarData_TypeDefinitionIndex)->GetStaticField(0x15148, 2);
		}
		::Proto::StarEntryData* entryData_; // 0x20
		::System::Boolean isCutsceneShown_; // 0x28
		::System::Boolean isOpen_; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 starId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarData*))((::PBYTE)hIl2Cpp + PROTO_STARDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarData* CreateInstance()
		{
			return ((::Proto::StarData*(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarData*))((::PBYTE)hIl2Cpp + PROTO_STARDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_GET_ISOPEN_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarData*&))((::PBYTE)hIl2Cpp + PROTO_STARDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::StarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarData*))((::PBYTE)hIl2Cpp + PROTO_STARDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntryData(::Proto::StarEntryData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarEntryData*))((::PBYTE)hIl2Cpp + PROTO_STARDATA_SET_ENTRYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsCutsceneShown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARDATA_SET_ISCUTSCENESHOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARDATA_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarData*))((::PBYTE)hIl2Cpp + PROTO_STARDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StarData* Clone()
		{
			return ((::Proto::StarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_StarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_GET_STARID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarData*&))((::PBYTE)hIl2Cpp + PROTO_STARDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StarEntryData* get_EntryData()
		{
			return ((::Proto::StarEntryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_GET_ENTRYDATA_OFFSET))(this);
		}

		::System::Void set_StarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARDATA_SET_STARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCutsceneShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA_GET_ISCUTSCENESHOWN_OFFSET))(this);
		}
	};
}
