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

#define PROTO_ENTITYLOCKBYOCCUPYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C463B0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C46300)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C46460)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C46850)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C46500)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C463C0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C46050)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C46700)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_GET_OCCUPYID_OFFSET UNITYSDK_OFFSET(0x6C464F0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C469D0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C46970)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C460C0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C46600)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C465B0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C46060)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C461F0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C46990)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_SET_OCCUPYID_OFFSET UNITYSDK_OFFSET(0x6C46980)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C46380)
#define PROTO_ENTITYLOCKBYOCCUPYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C46820)
#define PROTO_ENTITYLOCKBYOCCUPYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C46A10)
#define PROTO_ENTITYLOCKBYOCCUPYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C46030)
#define PROTO_ENTITYLOCKBYOCCUPYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C45FF0)

namespace Proto
{
	inline static constexpr unsigned int EntityLockByOccupyInfo_TypeDefinitionIndex = 33867;

	class EntityLockByOccupyInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityLockByOccupyInfo_TypeDefinitionIndex)->GetStaticField(0x19D60, 2);
		}
		::System::UInt32 occupyId_; // 0x20

		::System::Void _ctor(::Proto::EntityLockByOccupyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByOccupyInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::EntityLockByOccupyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityLockByOccupyInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityLockByOccupyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByOccupyInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OccupyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_GET_OCCUPYID_OFFSET))(this);
		}

		static ::Proto::EntityLockByOccupyInfo* CreateInstance()
		{
			return ((::Proto::EntityLockByOccupyInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::EntityLockByOccupyInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByOccupyInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::EntityLockByOccupyInfo* Clone()
		{
			return ((::Proto::EntityLockByOccupyInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityLockByOccupyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByOccupyInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OccupyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_SET_OCCUPYID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityLockByOccupyInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityLockByOccupyInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
