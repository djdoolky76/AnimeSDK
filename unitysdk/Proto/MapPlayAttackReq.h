#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Pos; }
namespace System { class String; }

#define PROTO_MAPPLAYATTACKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7203C50)
#define PROTO_MAPPLAYATTACKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72040B0)
#define PROTO_MAPPLAYATTACKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7203800)
#define PROTO_MAPPLAYATTACKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x72048B0)
#define PROTO_MAPPLAYATTACKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7205A80)
#define PROTO_MAPPLAYATTACKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7203430)
#define PROTO_MAPPLAYATTACKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x72057D0)
#define PROTO_MAPPLAYATTACKREQ_GET_ACTIONFAIL_OFFSET UNITYSDK_OFFSET(0x7205D20)
#define PROTO_MAPPLAYATTACKREQ_GET_ATTACKANGLE_OFFSET UNITYSDK_OFFSET(0x72057B0)
#define PROTO_MAPPLAYATTACKREQ_GET_ATTACKDIR_OFFSET UNITYSDK_OFFSET(0x7204AD0)
#define PROTO_MAPPLAYATTACKREQ_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0x7205B90)
#define PROTO_MAPPLAYATTACKREQ_GET_BACKTRUE_OFFSET UNITYSDK_OFFSET(0x7203410)
#define PROTO_MAPPLAYATTACKREQ_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0x7204B00)
#define PROTO_MAPPLAYATTACKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72032E0)
#define PROTO_MAPPLAYATTACKREQ_GET_DROPPOSTYPE_OFFSET UNITYSDK_OFFSET(0x7205D10)
#define PROTO_MAPPLAYATTACKREQ_GET_FACEDIR_OFFSET UNITYSDK_OFFSET(0x7205D40)
#define PROTO_MAPPLAYATTACKREQ_GET_HANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x7203C40)
#define PROTO_MAPPLAYATTACKREQ_GET_ISFROMNPC_OFFSET UNITYSDK_OFFSET(0x7203420)
#define PROTO_MAPPLAYATTACKREQ_GET_MYPOS_OFFSET UNITYSDK_OFFSET(0x7203C60)
#define PROTO_MAPPLAYATTACKREQ_GET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x7205BA0)
#define PROTO_MAPPLAYATTACKREQ_GET_OBJOUTINDEX_OFFSET UNITYSDK_OFFSET(0x7203C30)
#define PROTO_MAPPLAYATTACKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72057E0)
#define PROTO_MAPPLAYATTACKREQ_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x7205B80)
#define PROTO_MAPPLAYATTACKREQ_GET_POSINLIST_OFFSET UNITYSDK_OFFSET(0x7205CF0)
#define PROTO_MAPPLAYATTACKREQ_GET_POSOUTLIST_OFFSET UNITYSDK_OFFSET(0x72057A0)
#define PROTO_MAPPLAYATTACKREQ_GET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7204860)
#define PROTO_MAPPLAYATTACKREQ_GET_TOOLTYPE_OFFSET UNITYSDK_OFFSET(0x7205A70)
#define PROTO_MAPPLAYATTACKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7205BC0)
#define PROTO_MAPPLAYATTACKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7205820)
#define PROTO_MAPPLAYATTACKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7204940)
#define PROTO_MAPPLAYATTACKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7205B20)
#define PROTO_MAPPLAYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7203C90)
#define PROTO_MAPPLAYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7204C60)
#define PROTO_MAPPLAYATTACKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7204870)
#define PROTO_MAPPLAYATTACKREQ_SET_ACTIONFAIL_OFFSET UNITYSDK_OFFSET(0x7205D50)
#define PROTO_MAPPLAYATTACKREQ_SET_ATTACKANGLE_OFFSET UNITYSDK_OFFSET(0x7203C70)
#define PROTO_MAPPLAYATTACKREQ_SET_ATTACKDIR_OFFSET UNITYSDK_OFFSET(0x7205BB0)
#define PROTO_MAPPLAYATTACKREQ_SET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0x7203C80)
#define PROTO_MAPPLAYATTACKREQ_SET_BACKTRUE_OFFSET UNITYSDK_OFFSET(0x7204AF0)
#define PROTO_MAPPLAYATTACKREQ_SET_DAMAGE_OFFSET UNITYSDK_OFFSET(0x7205D30)
#define PROTO_MAPPLAYATTACKREQ_SET_DROPPOSTYPE_OFFSET UNITYSDK_OFFSET(0x72040A0)
#define PROTO_MAPPLAYATTACKREQ_SET_FACEDIR_OFFSET UNITYSDK_OFFSET(0x7204840)
#define PROTO_MAPPLAYATTACKREQ_SET_HANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x7205B70)
#define PROTO_MAPPLAYATTACKREQ_SET_ISFROMNPC_OFFSET UNITYSDK_OFFSET(0x7204AC0)
#define PROTO_MAPPLAYATTACKREQ_SET_MYPOS_OFFSET UNITYSDK_OFFSET(0x7205D00)
#define PROTO_MAPPLAYATTACKREQ_SET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x72057C0)
#define PROTO_MAPPLAYATTACKREQ_SET_OBJOUTINDEX_OFFSET UNITYSDK_OFFSET(0x7204AE0)
#define PROTO_MAPPLAYATTACKREQ_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x7203400)
#define PROTO_MAPPLAYATTACKREQ_SET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7203C20)
#define PROTO_MAPPLAYATTACKREQ_SET_TOOLTYPE_OFFSET UNITYSDK_OFFSET(0x7204850)
#define PROTO_MAPPLAYATTACKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7204070)
#define PROTO_MAPPLAYATTACKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7205A40)
#define PROTO_MAPPLAYATTACKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7204B10)
#define PROTO_MAPPLAYATTACKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72049B0)
#define PROTO_MAPPLAYATTACKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7203AB0)

namespace Proto
{
	inline static constexpr unsigned int MapPlayAttackReq_TypeDefinitionIndex = 36548;

	class MapPlayAttackReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Pos*>** StaticGet__repeated_posOutList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Pos*>**)Il2CppClass::FromTypeDefinitionIndex(MapPlayAttackReq_TypeDefinitionIndex)->GetStaticField(0x1CF50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Pos*>** StaticGet__repeated_posInList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Pos*>**)Il2CppClass::FromTypeDefinitionIndex(MapPlayAttackReq_TypeDefinitionIndex)->GetStaticField(0x1CF58, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlayAttackReq_TypeDefinitionIndex)->GetStaticField(0x1CF60, 2);
		}
		::Proto::Pos* mypos_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* posInList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* posOutList_; // 0x30
		::System::UInt64 objGUID_; // 0x38
		::System::UInt64 handEquipGUID_; // 0x40
		::System::UInt32 damage_; // 0x48
		::System::UInt32 attackType_; // 0x4C
		::System::UInt32 faceDir_; // 0x50
		::System::UInt32 objOutIndex_; // 0x54
		::System::UInt32 attackDir_; // 0x58
		::System::Byte _padding0[0x4];
		::System::UInt64 scarecrowEntityGuid_; // 0x60
		::System::Boolean backTrue_; // 0x68
		::System::Boolean isFromNpc_; // 0x69
		::System::Boolean actionFail_; // 0x6A
		::System::Byte _padding1[0x1];
		::System::UInt32 attackAngle_; // 0x6C
		::System::UInt32 tooltype_; // 0x70
		::System::UInt32 dropPosType_; // 0x74
		::System::UInt64 playGUID_; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MapPlayAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_BackTrue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_BACKTRUE_OFFSET))(this);
		}

		::System::Boolean get_IsFromNpc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_ISFROMNPC_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MapPlayAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ScarecrowEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_SCARECROWENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ObjOutIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_OBJOUTINDEX_OFFSET))(this);
		}

		::System::UInt64 get_HandEquipGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_HANDEQUIPGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Pos* get_Mypos()
		{
			return ((::Proto::Pos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_MYPOS_OFFSET))(this);
		}

		::System::Void set_AttackAngle(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_ATTACKANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AttackType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_ATTACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DropPosType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_DROPPOSTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FaceDir(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_FACEDIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Tooltype(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_TOOLTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ScarecrowEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_SCARECROWENTITYGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MapPlayAttackReq* Clone()
		{
			return ((::Proto::MapPlayAttackReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_IsFromNpc(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_ISFROMNPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AttackDir()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_ATTACKDIR_OFFSET))(this);
		}

		::System::Void set_ObjOutIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_OBJOUTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BackTrue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_BACKTRUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Damage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_DAMAGE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* get_PosOutList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_POSOUTLIST_OFFSET))(this);
		}

		::System::UInt32 get_AttackAngle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_ATTACKANGLE_OFFSET))(this);
		}

		::System::Void set_ObjGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_OBJGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MapPlayAttackReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackReq*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::MapPlayAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlayAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MapPlayAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Tooltype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_TOOLTYPE_OFFSET))(this);
		}

		static ::Proto::MapPlayAttackReq* CreateInstance()
		{
			return ((::Proto::MapPlayAttackReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_HandEquipGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_HANDEQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_PLAYGUID_OFFSET))(this);
		}

		::System::UInt32 get_AttackType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_ATTACKTYPE_OFFSET))(this);
		}

		::System::UInt64 get_ObjGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_OBJGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlayAttackReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlayAttackReq*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AttackDir(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_ATTACKDIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* get_PosInList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_POSINLIST_OFFSET))(this);
		}

		::System::Void set_Mypos(::Proto::Pos* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_MYPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DropPosType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_DROPPOSTYPE_OFFSET))(this);
		}

		::System::Boolean get_ActionFail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_ACTIONFAIL_OFFSET))(this);
		}

		::System::Void set_Damage(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_DAMAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FaceDir()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_GET_FACEDIR_OFFSET))(this);
		}

		::System::Void set_ActionFail(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKREQ_SET_ACTIONFAIL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
