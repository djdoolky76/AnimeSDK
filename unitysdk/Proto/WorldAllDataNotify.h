#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldAllData; }
namespace System { class String; }

#define PROTO_WORLDALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74BDBC0)
#define PROTO_WORLDALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74BDB60)
#define PROTO_WORLDALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74BD3F0)
#define PROTO_WORLDALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x74BD540)
#define PROTO_WORLDALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BDA60)
#define PROTO_WORLDALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74BD370)
#define PROTO_WORLDALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74BDBB0)
#define PROTO_WORLDALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BD220)
#define PROTO_WORLDALLDATANOTIFY_GET_ISOWNER_OFFSET UNITYSDK_OFFSET(0x74BD7B0)
#define PROTO_WORLDALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74BD500)
#define PROTO_WORLDALLDATANOTIFY_GET_WORLDALLDATA_OFFSET UNITYSDK_OFFSET(0x74BD8F0)
#define PROTO_WORLDALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74BDBE0)
#define PROTO_WORLDALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BD910)
#define PROTO_WORLDALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74BD630)
#define PROTO_WORLDALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BDB10)
#define PROTO_WORLDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BD7C0)
#define PROTO_WORLDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74BDD60)
#define PROTO_WORLDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BD1E0)
#define PROTO_WORLDALLDATANOTIFY_SET_ISOWNER_OFFSET UNITYSDK_OFFSET(0x74BD900)
#define PROTO_WORLDALLDATANOTIFY_SET_WORLDALLDATA_OFFSET UNITYSDK_OFFSET(0x74BDBD0)
#define PROTO_WORLDALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74BD340)
#define PROTO_WORLDALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x74BDE80)
#define PROTO_WORLDALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x74BDCC0)
#define PROTO_WORLDALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74BD710)
#define PROTO_WORLDALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x74BDA40)

namespace Proto
{
	inline static constexpr unsigned int WorldAllDataNotify_TypeDefinitionIndex = 37734;

	class WorldAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1E530, 2);
		}
		::Proto::WorldAllData* worldAllData_; // 0x20
		::System::Boolean isOwner_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::WorldAllDataNotify* Clone()
		{
			return ((::Proto::WorldAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_GET_ISOWNER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldAllData* get_WorldAllData()
		{
			return ((::Proto::WorldAllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_GET_WORLDALLDATA_OFFSET))(this);
		}

		::System::Void set_IsOwner(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_SET_ISOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WorldAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldAllDataNotify* CreateInstance()
		{
			return ((::Proto::WorldAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldAllData(::Proto::WorldAllData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_SET_WORLDALLDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::WorldAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
