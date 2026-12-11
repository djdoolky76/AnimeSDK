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

#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63DEE00)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63E03A0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63E0530)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x63DFF80)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63DFD70)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63E05F0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E0520)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_ANIMNAME_OFFSET UNITYSDK_OFFSET(0x63E0730)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x63DFE80)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63DFAE0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63E04D0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_POSX_OFFSET UNITYSDK_OFFSET(0x63E0370)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_POSY_OFFSET UNITYSDK_OFFSET(0x63DEDB0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x63E0510)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x63E0A60)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x63DEDC0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x63E05E0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x63DFF50)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x63DEE10)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x63DFEE0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_SCALEZ_OFFSET UNITYSDK_OFFSET(0x63DFF60)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63E0230)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63DFC40)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63E00A0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63DFE30)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63E0750)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63DEF20)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63DFC00)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_ANIMNAME_OFFSET UNITYSDK_OFFSET(0x63DFF00)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x63E0320)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_POSX_OFFSET UNITYSDK_OFFSET(0x63E0380)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_POSY_OFFSET UNITYSDK_OFFSET(0x63DFEA0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_POSZ_OFFSET UNITYSDK_OFFSET(0x63DFF70)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x63E04C0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x63E0740)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x63DFE90)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x63E0390)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x63DFEF0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x63E0720)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_SCALEZ_OFFSET UNITYSDK_OFFSET(0x63E0A70)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63DFEB0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63DEDD0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63E0990)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63DEEF0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x63DEE20)

namespace Proto
{
	inline static constexpr unsigned int AbilityPickFakeItemInvokeEntry_TypeDefinitionIndex = 29442;

	class AbilityPickFakeItemInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AbilityPickFakeItemInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x11E50, 2);
		}
		::System::String* animName_; // 0x20
		::System::String* assetPath_; // 0x28
		::System::Single scaleY_; // 0x30
		::System::Single posZ_; // 0x34
		::System::Single scaleX_; // 0x38
		::System::Single quaternionY_; // 0x3C
		::System::Single quaternionX_; // 0x40
		::System::Single quaternionZ_; // 0x44
		::System::Single posX_; // 0x48
		::System::Single scaleZ_; // 0x4C
		::System::Single posY_; // 0x50
		::System::Single quaternionW_; // 0x54

		::System::Void _ctor(::Proto::AbilityPickFakeItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityPickFakeItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Single get_PosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_POSY_OFFSET))(this);
		}

		::System::Single get_QuaternionX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONX_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_ScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_SCALEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AbilityPickFakeItemInvokeEntry* CreateInstance()
		{
			return ((::Proto::AbilityPickFakeItemInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_AssetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Void set_QuaternionY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Single get_ScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_SCALEY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AbilityPickFakeItemInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AbilityPickFakeItemInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ScaleX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_SCALEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AnimName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_ANIMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_QuaternionZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONZ_OFFSET))(this);
		}

		::System::Single get_ScaleZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_SCALEZ_OFFSET))(this);
		}

		::System::Void set_PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_POSZ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AbilityPickFakeItemInvokeEntry* Clone()
		{
			return ((::Proto::AbilityPickFakeItemInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AbilityPickFakeItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityPickFakeItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_POSX_OFFSET))(this);
		}

		::System::Void set_PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QuaternionZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_AssetPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_ASSETPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QuaternionW(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONW_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Single get_PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_POSZ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AbilityPickFakeItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AbilityPickFakeItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Single get_QuaternionY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONY_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AbilityPickFakeItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityPickFakeItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AbilityPickFakeItemInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityPickFakeItemInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ScaleY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_SCALEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AnimName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_ANIMNAME_OFFSET))(this);
		}

		::System::Void set_QuaternionX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_QUATERNIONX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_QuaternionW()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_GET_QUATERNIONW_OFFSET))(this);
		}

		::System::Void set_ScaleZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY_SET_SCALEZ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
