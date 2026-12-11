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

#define PROTO_NEWAVATARMOVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x654F0A0)
#define PROTO_NEWAVATARMOVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x654F520)
#define PROTO_NEWAVATARMOVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x654F490)
#define PROTO_NEWAVATARMOVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x654F0B0)
#define PROTO_NEWAVATARMOVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x654FB30)
#define PROTO_NEWAVATARMOVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x654FA10)
#define PROTO_NEWAVATARMOVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x654FB10)
#define PROTO_NEWAVATARMOVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654F300)
#define PROTO_NEWAVATARMOVEINFO_GET_IKROOTANGLE_OFFSET UNITYSDK_OFFSET(0x654F830)
#define PROTO_NEWAVATARMOVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x654F020)
#define PROTO_NEWAVATARMOVEINFO_GET_POSCOMPLEXDATA1_OFFSET UNITYSDK_OFFSET(0x654FB00)
#define PROTO_NEWAVATARMOVEINFO_GET_POSCOMPLEXDATA2_OFFSET UNITYSDK_OFFSET(0x654FC20)
#define PROTO_NEWAVATARMOVEINFO_GET_POSX_OFFSET UNITYSDK_OFFSET(0x654F420)
#define PROTO_NEWAVATARMOVEINFO_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x654F750)
#define PROTO_NEWAVATARMOVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x654F880)
#define PROTO_NEWAVATARMOVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x654F430)
#define PROTO_NEWAVATARMOVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x654F160)
#define PROTO_NEWAVATARMOVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x654F9C0)
#define PROTO_NEWAVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x654F760)
#define PROTO_NEWAVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x654EB50)
#define PROTO_NEWAVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654F840)
#define PROTO_NEWAVATARMOVEINFO_SET_IKROOTANGLE_OFFSET UNITYSDK_OFFSET(0x654F060)
#define PROTO_NEWAVATARMOVEINFO_SET_POSCOMPLEXDATA1_OFFSET UNITYSDK_OFFSET(0x654F9B0)
#define PROTO_NEWAVATARMOVEINFO_SET_POSCOMPLEXDATA2_OFFSET UNITYSDK_OFFSET(0x654FC10)
#define PROTO_NEWAVATARMOVEINFO_SET_POSX_OFFSET UNITYSDK_OFFSET(0x654FB20)
#define PROTO_NEWAVATARMOVEINFO_SET_POSZ_OFFSET UNITYSDK_OFFSET(0x654F670)
#define PROTO_NEWAVATARMOVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x654FBE0)
#define PROTO_NEWAVATARMOVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x654F070)
#define PROTO_NEWAVATARMOVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x654F680)
#define PROTO_NEWAVATARMOVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x654FAE0)
#define PROTO_NEWAVATARMOVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x654F290)

namespace Proto
{
	inline static constexpr unsigned int NewAvatarMoveInfo_TypeDefinitionIndex = 30191;

	class NewAvatarMoveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewAvatarMoveInfo_TypeDefinitionIndex)->GetStaticField(0x14FE8, 2);
		}
		::System::UInt32 posComplexData1_; // 0x20
		::System::Single ikrootAngle_; // 0x24
		::System::UInt32 posComplexData2_; // 0x28
		::System::Single posX_; // 0x2C
		::System::Single posZ_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NewAvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewAvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_IkrootAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_SET_IKROOTANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NewAvatarMoveInfo* Clone()
		{
			return ((::Proto::NewAvatarMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Single get_PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_GET_POSX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NewAvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewAvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_SET_POSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_GET_POSZ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_IkrootAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_GET_IKROOTANGLE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PosComplexData1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_SET_POSCOMPLEXDATA1_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NewAvatarMoveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewAvatarMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NewAvatarMoveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewAvatarMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PosComplexData1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_GET_POSCOMPLEXDATA1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NewAvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewAvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NewAvatarMoveInfo* CreateInstance()
		{
			return ((::Proto::NewAvatarMoveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NewAvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewAvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PosComplexData2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_SET_POSCOMPLEXDATA2_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PosComplexData2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWAVATARMOVEINFO_GET_POSCOMPLEXDATA2_OFFSET))(this);
		}
	};
}
