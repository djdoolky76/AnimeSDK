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

#define PROTO_STANDUPLIEDOWNINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6869EF0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6869280)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6868F80)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x68694F0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6869180)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6868E90)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6869480)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6868D70)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6868C90)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_POSX_OFFSET UNITYSDK_OFFSET(0x6869430)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_POSY_OFFSET UNITYSDK_OFFSET(0x6869E90)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x6869EA0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x68692F0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x6869740)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x6869EB0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x6869720)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6869300)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6869020)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68695C0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6869230)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6869F10)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6869750)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6869440)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_POSX_OFFSET UNITYSDK_OFFSET(0x68694D0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_POSY_OFFSET UNITYSDK_OFFSET(0x6869010)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_POSZ_OFFSET UNITYSDK_OFFSET(0x68694E0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x6869710)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x6869730)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x68694C0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x6869F00)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6869490)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6869EC0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68690B0)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6868D50)
#define PROTO_STANDUPLIEDOWNINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6868CD0)

namespace Proto
{
	inline static constexpr unsigned int StandUpLieDownInvokeEntry_TypeDefinitionIndex = 31803;

	class StandUpLieDownInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StandUpLieDownInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x122B0, 2);
		}
		::System::Single quaternionW_; // 0x20
		::System::Single quaternionY_; // 0x24
		::System::Single quaternionZ_; // 0x28
		::System::Single posX_; // 0x2C
		::System::Single posZ_; // 0x30
		::System::Single posY_; // 0x34
		::System::Single quaternionX_; // 0x38

		::System::Void _ctor(::Proto::StandUpLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StandUpLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StandUpLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StandUpLieDownInvokeEntry* CreateInstance()
		{
			return ((::Proto::StandUpLieDownInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_QuaternionW()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONW_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_POSX_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StandUpLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StandUpLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_QuaternionY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_POSZ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StandUpLieDownInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StandUpLieDownInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StandUpLieDownInvokeEntry* Clone()
		{
			return ((::Proto::StandUpLieDownInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void set_QuaternionW(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_QuaternionZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONZ_OFFSET))(this);
		}

		::System::Void set_QuaternionX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_QuaternionX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_PosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_POSY_OFFSET))(this);
		}

		::System::Single get_PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_POSZ_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StandUpLieDownInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpLieDownInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Single get_QuaternionY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_GET_QUATERNIONY_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_QuaternionZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_SET_QUATERNIONZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STANDUPLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
