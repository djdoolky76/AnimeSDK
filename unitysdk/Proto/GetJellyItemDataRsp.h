#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class JellyItemCollideTimesInfo; }
namespace System { class String; }

#define PROTO_GETJELLYITEMDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73901F0)
#define PROTO_GETJELLYITEMDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7390420)
#define PROTO_GETJELLYITEMDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x738FA20)
#define PROTO_GETJELLYITEMDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x738FC40)
#define PROTO_GETJELLYITEMDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x738F610)
#define PROTO_GETJELLYITEMDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x738F840)
#define PROTO_GETJELLYITEMDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7390130)
#define PROTO_GETJELLYITEMDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x738FEC0)
#define PROTO_GETJELLYITEMDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x738F800)
#define PROTO_GETJELLYITEMDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73901B0)
#define PROTO_GETJELLYITEMDATARSP_GET_TIMESINFO_OFFSET UNITYSDK_OFFSET(0x73904F0)
#define PROTO_GETJELLYITEMDATARSP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7390140)
#define PROTO_GETJELLYITEMDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7390200)
#define PROTO_GETJELLYITEMDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x738FB60)
#define PROTO_GETJELLYITEMDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x738FCD0)
#define PROTO_GETJELLYITEMDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x738F6C0)
#define PROTO_GETJELLYITEMDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7390340)
#define PROTO_GETJELLYITEMDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x738FD40)
#define PROTO_GETJELLYITEMDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73900F0)
#define PROTO_GETJELLYITEMDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7390330)
#define PROTO_GETJELLYITEMDATARSP_SET_TIMESINFO_OFFSET UNITYSDK_OFFSET(0x738FFE0)
#define PROTO_GETJELLYITEMDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x738FFF0)
#define PROTO_GETJELLYITEMDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73901C0)
#define PROTO_GETJELLYITEMDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7390020)
#define PROTO_GETJELLYITEMDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x738F710)
#define PROTO_GETJELLYITEMDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x738F730)

namespace Proto
{
	inline static constexpr unsigned int GetJellyItemDataRsp_TypeDefinitionIndex = 37088;

	class GetJellyItemDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetJellyItemDataRsp_TypeDefinitionIndex)->GetStaticField(0x1DD88, 2);
		}
		::Proto::JellyItemCollideTimesInfo* timesInfo_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::GetJellyItemDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataRsp*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP__CCTOR_OFFSET))();
		}

		static ::Proto::GetJellyItemDataRsp* CreateInstance()
		{
			return ((::Proto::GetJellyItemDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GetJellyItemDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetJellyItemDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetJellyItemDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataRsp*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GetJellyItemDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataRsp*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GetJellyItemDataRsp* Clone()
		{
			return ((::Proto::GetJellyItemDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TimesInfo(::Proto::JellyItemCollideTimesInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_SET_TIMESINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GetJellyItemDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::GetJellyItemDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetJellyItemDataRsp*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::JellyItemCollideTimesInfo* get_TimesInfo()
		{
			return ((::Proto::JellyItemCollideTimesInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_GET_TIMESINFO_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
