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

#define PROTO_SNOWBALLTARGETENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7032D30)
#define PROTO_SNOWBALLTARGETENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7032D40)
#define PROTO_SNOWBALLTARGETENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7032E60)
#define PROTO_SNOWBALLTARGETENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7032780)
#define PROTO_SNOWBALLTARGETENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7032640)
#define PROTO_SNOWBALLTARGETENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7032B40)
#define PROTO_SNOWBALLTARGETENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7033080)
#define PROTO_SNOWBALLTARGETENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70329B0)
#define PROTO_SNOWBALLTARGETENTITYINFO_GET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0x7032770)
#define PROTO_SNOWBALLTARGETENTITYINFO_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x7032FA0)
#define PROTO_SNOWBALLTARGETENTITYINFO_GET_MAXHITCOUNT_OFFSET UNITYSDK_OFFSET(0x7032F90)
#define PROTO_SNOWBALLTARGETENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7032970)
#define PROTO_SNOWBALLTARGETENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7033090)
#define PROTO_SNOWBALLTARGETENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7032C00)
#define PROTO_SNOWBALLTARGETENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7032810)
#define PROTO_SNOWBALLTARGETENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70326F0)
#define PROTO_SNOWBALLTARGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7032EF0)
#define PROTO_SNOWBALLTARGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70330C0)
#define PROTO_SNOWBALLTARGETENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7032AC0)
#define PROTO_SNOWBALLTARGETENTITYINFO_SET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0x7032BF0)
#define PROTO_SNOWBALLTARGETENTITYINFO_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x7032B30)
#define PROTO_SNOWBALLTARGETENTITYINFO_SET_MAXHITCOUNT_OFFSET UNITYSDK_OFFSET(0x7032760)
#define PROTO_SNOWBALLTARGETENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7032B00)
#define PROTO_SNOWBALLTARGETENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x70332F0)
#define PROTO_SNOWBALLTARGETENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7032FB0)
#define PROTO_SNOWBALLTARGETENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7032740)
#define PROTO_SNOWBALLTARGETENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7032920)

namespace Proto
{
	inline static constexpr unsigned int SnowballTargetEntityInfo_TypeDefinitionIndex = 35458;

	class SnowballTargetEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowballTargetEntityInfo_TypeDefinitionIndex)->GetStaticField(0x1C280, 2);
		}
		::System::Boolean isFinished_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 hitCount_; // 0x24
		::System::UInt32 maxHitCount_; // 0x28

		::System::Void _ctor(::Proto::SnowballTargetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO__CCTOR_OFFSET))();
		}

		static ::Proto::SnowballTargetEntityInfo* CreateInstance()
		{
			return ((::Proto::SnowballTargetEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MaxHitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_SET_MAXHITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_HitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_GET_HITCOUNT_OFFSET))(this);
		}

		::Proto::SnowballTargetEntityInfo* Clone()
		{
			return ((::Proto::SnowballTargetEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SnowballTargetEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowballTargetEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_SET_ISFINISHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SnowballTargetEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_HitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_SET_HITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SnowballTargetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MaxHitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_GET_MAXHITCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SnowballTargetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowballTargetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SnowballTargetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
