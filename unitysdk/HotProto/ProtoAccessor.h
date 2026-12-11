#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/WireFormat_WireType.h"
#include "unitysdk/Proto/ProtoUsingMask.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HotProto { class ProtoFieldInfo; }
namespace HotProto { class ProtoSchema; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOTPROTO_PROTOACCESSOR_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0xAF4D440)
#define HOTPROTO_PROTOACCESSOR_ADDREPEATED_OFFSET UNITYSDK_OFFSET(0xAF501E0)
#define HOTPROTO_PROTOACCESSOR_CALCULATEFIELDSIZE_OFFSET UNITYSDK_OFFSET(0xAF4E970)
#define HOTPROTO_PROTOACCESSOR_CALCULATEMAPENTRYSIZE_OFFSET UNITYSDK_OFFSET(0xAF491E0)
#define HOTPROTO_PROTOACCESSOR_CALCULATEMAPVALUESIZE_OFFSET UNITYSDK_OFFSET(0xAF493B0)
#define HOTPROTO_PROTOACCESSOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAF51E60)
#define HOTPROTO_PROTOACCESSOR_CLEARFIELD_OFFSET UNITYSDK_OFFSET(0xAF52470)
#define HOTPROTO_PROTOACCESSOR_CONVERTMAPSCALAR_OFFSET UNITYSDK_OFFSET(0xAF4DA60)
#define HOTPROTO_PROTOACCESSOR_CONVERTVALUE_OFFSET UNITYSDK_OFFSET(0xAF4FD50)
#define HOTPROTO_PROTOACCESSOR_CREATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xAF477C0)
#define HOTPROTO_PROTOACCESSOR_GETBOOL_OFFSET UNITYSDK_OFFSET(0xAF4E7D0)
#define HOTPROTO_PROTOACCESSOR_GETBYTES_OFFSET UNITYSDK_OFFSET(0xAF52E40)
#define HOTPROTO_PROTOACCESSOR_GETDOUBLE_OFFSET UNITYSDK_OFFSET(0xAF52F30)
#define HOTPROTO_PROTOACCESSOR_GETFLOAT_OFFSET UNITYSDK_OFFSET(0xAF53040)
#define HOTPROTO_PROTOACCESSOR_GETINT32_OFFSET UNITYSDK_OFFSET(0xAF46F00)
#define HOTPROTO_PROTOACCESSOR_GETINT64_OFFSET UNITYSDK_OFFSET(0xAF52D40)
#define HOTPROTO_PROTOACCESSOR_GETMAPDEFAULT_OFFSET UNITYSDK_OFFSET(0xAF4A6F0)
#define HOTPROTO_PROTOACCESSOR_GETMAPWIRETYPE_OFFSET UNITYSDK_OFFSET(0xAF48BC0)
#define HOTPROTO_PROTOACCESSOR_GETMAP_OFFSET UNITYSDK_OFFSET(0xAF4C790)
#define HOTPROTO_PROTOACCESSOR_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0xAF4D2D0)
#define HOTPROTO_PROTOACCESSOR_GETORCREATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xAF470C0)
#define HOTPROTO_PROTOACCESSOR_GETPROTO3DEFAULT_OFFSET UNITYSDK_OFFSET(0xAF52580)
#define HOTPROTO_PROTOACCESSOR_GETREPEATED_OFFSET UNITYSDK_OFFSET(0xAF4CCC0)
#define HOTPROTO_PROTOACCESSOR_GETREQUIREDFIELD_OFFSET UNITYSDK_OFFSET(0xAF47380)
#define HOTPROTO_PROTOACCESSOR_GETSTRING_OFFSET UNITYSDK_OFFSET(0xAF52700)
#define HOTPROTO_PROTOACCESSOR_GETUINT32_OFFSET UNITYSDK_OFFSET(0xAF4D120)
#define HOTPROTO_PROTOACCESSOR_GETUINT64_OFFSET UNITYSDK_OFFSET(0xAF52BB0)
#define HOTPROTO_PROTOACCESSOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAF53030)
#define HOTPROTO_PROTOACCESSOR_GET_HOTCMDID_OFFSET UNITYSDK_OFFSET(0xAF4E7C0)
#define HOTPROTO_PROTOACCESSOR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xAF47000)
#define HOTPROTO_PROTOACCESSOR_GET_OFFSET UNITYSDK_OFFSET(0xAF51AC0)
#define HOTPROTO_PROTOACCESSOR_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xAF4D9E0)
#define HOTPROTO_PROTOACCESSOR_GET_SCHEMA_OFFSET UNITYSDK_OFFSET(0xAF52D20)
#define HOTPROTO_PROTOACCESSOR_HASFIELD_OFFSET UNITYSDK_OFFSET(0xAF4CBA0)
#define HOTPROTO_PROTOACCESSOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAF527D0)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOMESSAGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xAF523C0)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_ADDUSINGMASK_OFFSET UNITYSDK_OFFSET(0xAF51DC0)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_DELUSINGMASK_OFFSET UNITYSDK_OFFSET(0xAF4E8D0)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_ALLOCATEFROMPOOL_OFFSET UNITYSDK_OFFSET(0xAF52D30)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0xAF4D940)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_INPOOL_OFFSET UNITYSDK_OFFSET(0xAF52BA0)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_USING_OFFSET UNITYSDK_OFFSET(0xAF50630)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_SET_ALLOCATEFROMPOOL_OFFSET UNITYSDK_OFFSET(0xAF523B0)
#define HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_SET_INPOOL_OFFSET UNITYSDK_OFFSET(0xAF52D10)
#define HOTPROTO_PROTOACCESSOR_READFIELDVALUE_OFFSET UNITYSDK_OFFSET(0xAF4F380)
#define HOTPROTO_PROTOACCESSOR_READMAPENTRY_OFFSET UNITYSDK_OFFSET(0xAF4A400)
#define HOTPROTO_PROTOACCESSOR_READMAPVALUE_OFFSET UNITYSDK_OFFSET(0xAF4B230)
#define HOTPROTO_PROTOACCESSOR_READPACKEDREPEATED_OFFSET UNITYSDK_OFFSET(0xAF4EF50)
#define HOTPROTO_PROTOACCESSOR_SETMAPVALUE_OFFSET UNITYSDK_OFFSET(0xAF51840)
#define HOTPROTO_PROTOACCESSOR_SETSCHEMA_OFFSET UNITYSDK_OFFSET(0xAF4D220)
#define HOTPROTO_PROTOACCESSOR_SET_HOTCMDID_OFFSET UNITYSDK_OFFSET(0xAF52CA0)
#define HOTPROTO_PROTOACCESSOR_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xAF4FCC0)
#define HOTPROTO_PROTOACCESSOR_SET_OFFSET UNITYSDK_OFFSET(0xAF504F0)
#define HOTPROTO_PROTOACCESSOR_SKIPFIELD_OFFSET UNITYSDK_OFFSET(0xAF4C590)
#define HOTPROTO_PROTOACCESSOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAF4D5B0)
#define HOTPROTO_PROTOACCESSOR_VALIDATEMESSAGEFIELD_OFFSET UNITYSDK_OFFSET(0xAF47580)
#define HOTPROTO_PROTOACCESSOR_WRITEFIELDVALUE_OFFSET UNITYSDK_OFFSET(0xAF510F0)
#define HOTPROTO_PROTOACCESSOR_WRITEMAPENTRY_OFFSET UNITYSDK_OFFSET(0xAF51B70)
#define HOTPROTO_PROTOACCESSOR_WRITEMAPVALUE_OFFSET UNITYSDK_OFFSET(0xAF47A10)
#define HOTPROTO_PROTOACCESSOR_WRITETO_1_OFFSET UNITYSDK_OFFSET(0xAF50C40)
#define HOTPROTO_PROTOACCESSOR_WRITETO_OFFSET UNITYSDK_OFFSET(0xAF506D0)
#define HOTPROTO_PROTOACCESSOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAF52CB0)
#define HOTPROTO_PROTOACCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAF4D3C0)
#define HOTPROTO_PROTOACCESSOR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAF4D5A0)

namespace HotProto
{
	inline static constexpr unsigned int ProtoAccessor_TypeDefinitionIndex = 5612;

	class ProtoAccessor : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _fields; // 0x10
		::HotProto::ProtoSchema* _schema; // 0x18
		::System::Boolean _Proto_IProtoObjPoolUsingMask_InPool_k__BackingField; // 0x20
		::System::Boolean _Proto_IProtoObjPoolUsingMask_AllocateFromPool_k__BackingField; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 _HotCmdId_k__BackingField; // 0x24

		::System::Void _ctor(::HotProto::ProtoSchema* F79046517D6578E5, ::System::Int32 BEB3EB1483920924)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::ProtoSchema*, ::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR__CTOR_OFFSET))(this, F79046517D6578E5, BEB3EB1483920924);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR__CTOR_1_OFFSET))(this);
		}

		::System::Int32 GetInt32(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETINT32_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::HotProto::ProtoAccessor* GetOrCreateMessage(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::HotProto::ProtoAccessor*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETORCREATEMESSAGE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void WriteMapValue(::Google::Protobuf::CodedOutputStream* F846B53F2831829D, ::System::Int32 AE15C5AA9A92795E, ::System::String* F001312809ED3B48, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Google::Protobuf::CodedOutputStream*, ::System::Int32, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_WRITEMAPVALUE_OFFSET))(F846B53F2831829D, AE15C5AA9A92795E, F001312809ED3B48, E195662459BB85EA);
		}

		static ::System::Int32 CalculateMapEntrySize(::HotProto::ProtoFieldInfo* AFE21B5EA2CE9E97, ::System::Object* A4976DFCF4542F84, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::HotProto::ProtoFieldInfo*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CALCULATEMAPENTRYSIZE_OFFSET))(AFE21B5EA2CE9E97, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void ReadMapEntry(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0, ::HotProto::ProtoFieldInfo* F0CBDAE74A0CC040)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*, ::HotProto::ProtoFieldInfo*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_READMAPENTRY_OFFSET))(this, ED98CF975E7FF3B0, F0CBDAE74A0CC040);
		}

		::System::Boolean HasField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_HASFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetRepeated(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETREPEATED_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Object* GetMapDefault(::System::String* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETMAPDEFAULT_OFFSET))(F001312809ED3B48);
		}

		::System::UInt32 GetUInt32(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETUINT32_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void SetSchema(::HotProto::ProtoSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::ProtoSchema*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_SETSCHEMA_OFFSET))(this, F79046517D6578E5);
		}

		::HotProto::ProtoAccessor* GetMessage(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::HotProto::ProtoAccessor*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETMESSAGE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* GetMap(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETMAP_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Object* ReadMapValue(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0, ::System::String* F001312809ED3B48, ::System::String* E513B9D8AA9B046A)
		{
			return ((::System::Object*(*)(::Google::Protobuf::CodedInputStream*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_READMAPVALUE_OFFSET))(ED98CF975E7FF3B0, F001312809ED3B48, E513B9D8AA9B046A);
		}

		static ::Google::Protobuf::WireFormat_WireType GetMapWireType(::System::String* F001312809ED3B48)
		{
			return ((::Google::Protobuf::WireFormat_WireType(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETMAPWIRETYPE_OFFSET))(F001312809ED3B48);
		}

		::HotProto::ProtoAccessor* AddMessage(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::HotProto::ProtoAccessor*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_ADDMESSAGE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Int32 CalculateMapValueSize(::System::Int32 AE15C5AA9A92795E, ::System::String* F001312809ED3B48, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CALCULATEMAPVALUESIZE_OFFSET))(AE15C5AA9A92795E, F001312809ED3B48, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 Proto_IProtoObjPoolUsingMask_get_Generation()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_GENERATION_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Object* ConvertMapScalar(::System::Object* E195662459BB85EA, ::System::String* F001312809ED3B48, ::System::String* E513B9D8AA9B046A)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CONVERTMAPSCALAR_OFFSET))(E195662459BB85EA, F001312809ED3B48, E513B9D8AA9B046A);
		}

		::System::Int32 get_HotCmdId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GET_HOTCMDID_OFFSET))(this);
		}

		::System::Boolean GetBool(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETBOOL_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Proto_IProtoObjPoolUsingMask_DelUsingMask(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_DELUSINGMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		static ::System::Int32 CalculateFieldSize(::HotProto::ProtoFieldInfo* F0CBDAE74A0CC040, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::HotProto::ProtoFieldInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CALCULATEFIELDSIZE_OFFSET))(F0CBDAE74A0CC040, E195662459BB85EA);
		}

		::System::Void ReadPackedRepeated(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0, ::HotProto::ProtoFieldInfo* F0CBDAE74A0CC040)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*, ::HotProto::ProtoFieldInfo*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_READPACKEDREPEATED_OFFSET))(this, ED98CF975E7FF3B0, F0CBDAE74A0CC040);
		}

		::System::Void set_Item(::System::String* E72BDBB74FF9E4A2, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_SET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Void AddRepeated(::System::String* E72BDBB74FF9E4A2, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_ADDREPEATED_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SkipField(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0, ::Google::Protobuf::WireFormat_WireType F9C023A500CC4808)
		{
			return ((::System::Void(*)(::Google::Protobuf::CodedInputStream*, ::Google::Protobuf::WireFormat_WireType))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_SKIPFIELD_OFFSET))(ED98CF975E7FF3B0, F9C023A500CC4808);
		}

		::System::Void Set(::System::String* E72BDBB74FF9E4A2, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_SET_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Boolean Proto_IProtoObjPoolUsingMask_get_Using()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_USING_OFFSET))(this);
		}

		::System::Void WriteTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_WRITETO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A766843D968F3F74);
		}

		static ::System::Void WriteFieldValue(::Google::Protobuf::CodedOutputStream* F846B53F2831829D, ::HotProto::ProtoFieldInfo* F0CBDAE74A0CC040, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Google::Protobuf::CodedOutputStream*, ::HotProto::ProtoFieldInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_WRITEFIELDVALUE_OFFSET))(F846B53F2831829D, F0CBDAE74A0CC040, E195662459BB85EA);
		}

		::System::Void SetMapValue(::System::String* E72BDBB74FF9E4A2, ::System::Object* A4976DFCF4542F84, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_SETMAPVALUE_OFFSET))(this, E72BDBB74FF9E4A2, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Object* Get(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GET_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Object* ReadFieldValue(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0, ::HotProto::ProtoFieldInfo* F0CBDAE74A0CC040, ::Google::Protobuf::WireFormat_WireType F9C023A500CC4808)
		{
			return ((::System::Object*(*)(::Google::Protobuf::CodedInputStream*, ::HotProto::ProtoFieldInfo*, ::Google::Protobuf::WireFormat_WireType))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_READFIELDVALUE_OFFSET))(ED98CF975E7FF3B0, F0CBDAE74A0CC040, F9C023A500CC4808);
		}

		::System::Void WriteTo_1(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_WRITETO_1_OFFSET))(this, F846B53F2831829D);
		}

		::HotProto::ProtoFieldInfo* GetRequiredField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::HotProto::ProtoFieldInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETREQUIREDFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Proto_IProtoObjPoolUsingMask_AddUsingMask(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_ADDUSINGMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Proto_IProtoObjPoolUsingMask_set_AllocateFromPool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_SET_ALLOCATEFROMPOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Proto_IProtoMessage_Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOMESSAGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void ClearField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CLEARFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::HotProto::ProtoAccessor* CreateMessage(::HotProto::ProtoFieldInfo* AFE21B5EA2CE9E97)
		{
			return ((::HotProto::ProtoAccessor*(*)(::HotProto::ProtoFieldInfo*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CREATEMESSAGE_OFFSET))(AFE21B5EA2CE9E97);
		}

		::System::Object* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* GetString(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETSTRING_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void WriteMapEntry(::Google::Protobuf::CodedOutputStream* F846B53F2831829D, ::HotProto::ProtoFieldInfo* AFE21B5EA2CE9E97, ::System::Object* A4976DFCF4542F84, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Google::Protobuf::CodedOutputStream*, ::HotProto::ProtoFieldInfo*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_WRITEMAPENTRY_OFFSET))(F846B53F2831829D, AFE21B5EA2CE9E97, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Boolean Proto_IProtoObjPoolUsingMask_get_InPool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_INPOOL_OFFSET))(this);
		}

		static ::System::Object* ConvertValue(::System::Object* E195662459BB85EA, ::HotProto::ProtoFieldInfo* AFE21B5EA2CE9E97)
		{
			return ((::System::Object*(*)(::System::Object*, ::HotProto::ProtoFieldInfo*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_CONVERTVALUE_OFFSET))(E195662459BB85EA, AFE21B5EA2CE9E97);
		}

		::System::UInt64 GetUInt64(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETUINT64_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_HotCmdId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_SET_HOTCMDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Proto_IProtoObjPoolUsingMask_set_InPool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_SET_INPOOL_OFFSET))(this, E195662459BB85EA);
		}

		::HotProto::ProtoSchema* get_Schema()
		{
			return ((::HotProto::ProtoSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GET_SCHEMA_OFFSET))(this);
		}

		::System::Boolean Proto_IProtoObjPoolUsingMask_get_AllocateFromPool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_PROTO_IPROTOOBJPOOLUSINGMASK_GET_ALLOCATEFROMPOOL_OFFSET))(this);
		}

		::System::Int64 GetInt64(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETINT64_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::Byte>* GetBytes(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETBYTES_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Double GetDouble(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Double(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETDOUBLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void ValidateMessageField(::HotProto::ProtoFieldInfo* AFE21B5EA2CE9E97, ::System::Boolean E98502E8B172269B)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::ProtoFieldInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_VALIDATEMESSAGEFIELD_OFFSET))(this, AFE21B5EA2CE9E97, E98502E8B172269B);
		}

		static ::System::Object* GetProto3Default(::HotProto::ProtoFieldInfo* AFE21B5EA2CE9E97)
		{
			return ((::System::Object*(*)(::HotProto::ProtoFieldInfo*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETPROTO3DEFAULT_OFFSET))(AFE21B5EA2CE9E97);
		}

		::System::Single GetFloat(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOACCESSOR_GETFLOAT_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
