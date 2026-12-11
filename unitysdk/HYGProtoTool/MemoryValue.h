#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/MemoryValue_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class MemoryBoolList; }
namespace HYGProtoTool { class MemoryF32List; }
namespace HYGProtoTool { class MemoryI32List; }
namespace HYGProtoTool { class MemoryI64F32Map; }
namespace HYGProtoTool { class MemoryII64Map; }
namespace HYGProtoTool { class MemoryIU64Map; }
namespace HYGProtoTool { class MemoryU32List; }
namespace HYGProtoTool { class MemoryU64F32Map; }
namespace HYGProtoTool { class MemoryU64List; }
namespace HYGProtoTool { class MemoryUI64Map; }
namespace HYGProtoTool { class MemoryUU64Map; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYVALUE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CABFA0)
#define HYGPROTOTOOL_MEMORYVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CAC070)
#define HYGPROTOTOOL_MEMORYVALUE_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7CAEF50)
#define HYGPROTOTOOL_MEMORYVALUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CAB340)
#define HYGPROTOTOOL_MEMORYVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x7CAAB60)
#define HYGPROTOTOOL_MEMORYVALUE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CAEAD0)
#define HYGPROTOTOOL_MEMORYVALUE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CACDD0)
#define HYGPROTOTOOL_MEMORYVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CACDC0)
#define HYGPROTOTOOL_MEMORYVALUE_GET_BOOLLIST_OFFSET UNITYSDK_OFFSET(0x7CABAD0)
#define HYGPROTOTOOL_MEMORYVALUE_GET_BOOLVAL_OFFSET UNITYSDK_OFFSET(0x7CACB00)
#define HYGPROTOTOOL_MEMORYVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CAAA20)
#define HYGPROTOTOOL_MEMORYVALUE_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7CAECE0)
#define HYGPROTOTOOL_MEMORYVALUE_GET_F32LIST_OFFSET UNITYSDK_OFFSET(0x7CABC50)
#define HYGPROTOTOOL_MEMORYVALUE_GET_F32VAL_OFFSET UNITYSDK_OFFSET(0x7CACC80)
#define HYGPROTOTOOL_MEMORYVALUE_GET_I32LIST_OFFSET UNITYSDK_OFFSET(0x7CABB30)
#define HYGPROTOTOOL_MEMORYVALUE_GET_I32VAL_OFFSET UNITYSDK_OFFSET(0x7CAC8C0)
#define HYGPROTOTOOL_MEMORYVALUE_GET_I64F32MAP_OFFSET UNITYSDK_OFFSET(0x7CABD70)
#define HYGPROTOTOOL_MEMORYVALUE_GET_II64MAP_OFFSET UNITYSDK_OFFSET(0x7CABCB0)
#define HYGPROTOTOOL_MEMORYVALUE_GET_IU64MAP_OFFSET UNITYSDK_OFFSET(0x7CABD10)
#define HYGPROTOTOOL_MEMORYVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CADE40)
#define HYGPROTOTOOL_MEMORYVALUE_GET_U32LIST_OFFSET UNITYSDK_OFFSET(0x7CABB90)
#define HYGPROTOTOOL_MEMORYVALUE_GET_U32VAL_OFFSET UNITYSDK_OFFSET(0x7CAC970)
#define HYGPROTOTOOL_MEMORYVALUE_GET_U64F32MAP_OFFSET UNITYSDK_OFFSET(0x7CABE90)
#define HYGPROTOTOOL_MEMORYVALUE_GET_U64LIST_OFFSET UNITYSDK_OFFSET(0x7CABBF0)
#define HYGPROTOTOOL_MEMORYVALUE_GET_U64VAL_OFFSET UNITYSDK_OFFSET(0x7CACA20)
#define HYGPROTOTOOL_MEMORYVALUE_GET_UI64MAP_OFFSET UNITYSDK_OFFSET(0x7CABDD0)
#define HYGPROTOTOOL_MEMORYVALUE_GET_UU64MAP_OFFSET UNITYSDK_OFFSET(0x7CABE30)
#define HYGPROTOTOOL_MEMORYVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CAF0E0)
#define HYGPROTOTOOL_MEMORYVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CADC70)
#define HYGPROTOTOOL_MEMORYVALUE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CAAC70)
#define HYGPROTOTOOL_MEMORYVALUE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CAEC00)
#define HYGPROTOTOOL_MEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CADE80)
#define HYGPROTOTOOL_MEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CAD320)
#define HYGPROTOTOOL_MEMORYVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CAF000)
#define HYGPROTOTOOL_MEMORYVALUE_SET_BOOLLIST_OFFSET UNITYSDK_OFFSET(0x7CACBF0)
#define HYGPROTOTOOL_MEMORYVALUE_SET_BOOLVAL_OFFSET UNITYSDK_OFFSET(0x7CACBC0)
#define HYGPROTOTOOL_MEMORYVALUE_SET_F32LIST_OFFSET UNITYSDK_OFFSET(0x7CACD40)
#define HYGPROTOTOOL_MEMORYVALUE_SET_F32VAL_OFFSET UNITYSDK_OFFSET(0x7CABF20)
#define HYGPROTOTOOL_MEMORYVALUE_SET_I32LIST_OFFSET UNITYSDK_OFFSET(0x7CACC40)
#define HYGPROTOTOOL_MEMORYVALUE_SET_I32VAL_OFFSET UNITYSDK_OFFSET(0x7CACC10)
#define HYGPROTOTOOL_MEMORYVALUE_SET_I64F32MAP_OFFSET UNITYSDK_OFFSET(0x7CACD80)
#define HYGPROTOTOOL_MEMORYVALUE_SET_II64MAP_OFFSET UNITYSDK_OFFSET(0x7CACD60)
#define HYGPROTOTOOL_MEMORYVALUE_SET_IU64MAP_OFFSET UNITYSDK_OFFSET(0x7CAAA00)
#define HYGPROTOTOOL_MEMORYVALUE_SET_U32LIST_OFFSET UNITYSDK_OFFSET(0x7CABF80)
#define HYGPROTOTOOL_MEMORYVALUE_SET_U32VAL_OFFSET UNITYSDK_OFFSET(0x7CABF50)
#define HYGPROTOTOOL_MEMORYVALUE_SET_U64F32MAP_OFFSET UNITYSDK_OFFSET(0x7CAAB40)
#define HYGPROTOTOOL_MEMORYVALUE_SET_U64LIST_OFFSET UNITYSDK_OFFSET(0x7CACC60)
#define HYGPROTOTOOL_MEMORYVALUE_SET_U64VAL_OFFSET UNITYSDK_OFFSET(0x7CABEF0)
#define HYGPROTOTOOL_MEMORYVALUE_SET_UI64MAP_OFFSET UNITYSDK_OFFSET(0x7CACDA0)
#define HYGPROTOTOOL_MEMORYVALUE_SET_UU64MAP_OFFSET UNITYSDK_OFFSET(0x7CAC050)
#define HYGPROTOTOOL_MEMORYVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CAEA20)
#define HYGPROTOTOOL_MEMORYVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CAEDD0)
#define HYGPROTOTOOL_MEMORYVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CAECF0)
#define HYGPROTOTOOL_MEMORYVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CAAD90)
#define HYGPROTOTOOL_MEMORYVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x7CACAE0)
#define HYGPROTOTOOL_MEMORYVALUE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CAEDC0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryValue_TypeDefinitionIndex = 38573;

	class MemoryValue : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryValue_TypeDefinitionIndex)->GetStaticField(0x1C430, 2);
		}
		::System::Object* detail_; // 0x20
		::HYGProtoTool::MemoryValue_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::MemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE__CCTOR_OFFSET))();
		}

		::System::Void set_Iu64Map(::HYGProtoTool::MemoryIU64Map* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryIU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_IU64MAP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_U64F32Map(::HYGProtoTool::MemoryU64F32Map* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64F32Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_U64F32MAP_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::MemoryValue* Clone()
		{
			return ((::HYGProtoTool::MemoryValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_U64Val(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_U64VAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_F32Val(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_F32VAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_U32Val(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_U32VAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_U32List(::HYGProtoTool::MemoryU32List* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_U32LIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Uu64Map(::HYGProtoTool::MemoryUU64Map* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_UU64MAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::MemoryII64Map* get_Ii64Map()
		{
			return ((::HYGProtoTool::MemoryII64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_II64MAP_OFFSET))(this);
		}

		::HYGProtoTool::MemoryBoolList* get_BoolList()
		{
			return ((::HYGProtoTool::MemoryBoolList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_BOOLLIST_OFFSET))(this);
		}

		::HYGProtoTool::MemoryF32List* get_F32List()
		{
			return ((::HYGProtoTool::MemoryF32List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_F32LIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryValue*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValue*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_U64Val()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_U64VAL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::MemoryU64List* get_U64List()
		{
			return ((::HYGProtoTool::MemoryU64List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_U64LIST_OFFSET))(this);
		}

		::System::Single get_F32Val()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_F32VAL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::MemoryUI64Map* get_Ui64Map()
		{
			return ((::HYGProtoTool::MemoryUI64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_UI64MAP_OFFSET))(this);
		}

		::HYGProtoTool::MemoryU32List* get_U32List()
		{
			return ((::HYGProtoTool::MemoryU32List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_U32LIST_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryValue* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryValue*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::MemoryValue_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::MemoryValue_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_DETAILCASE_OFFSET))(this);
		}

		::HYGProtoTool::MemoryU64F32Map* get_U64F32Map()
		{
			return ((::HYGProtoTool::MemoryU64F32Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_U64F32MAP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::MemoryI64F32Map* get_I64F32Map()
		{
			return ((::HYGProtoTool::MemoryI64F32Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_I64F32MAP_OFFSET))(this);
		}

		::System::Int32 get_I32Val()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_I32VAL_OFFSET))(this);
		}

		::System::Void set_Ii64Map(::HYGProtoTool::MemoryII64Map* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryII64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_II64MAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::MemoryUU64Map* get_Uu64Map()
		{
			return ((::HYGProtoTool::MemoryUU64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_UU64MAP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryValue*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryValue*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::MemoryI32List* get_I32List()
		{
			return ((::HYGProtoTool::MemoryI32List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_I32LIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::MemoryIU64Map* get_Iu64Map()
		{
			return ((::HYGProtoTool::MemoryIU64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_IU64MAP_OFFSET))(this);
		}

		::System::Void set_BoolList(::HYGProtoTool::MemoryBoolList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryBoolList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_BOOLLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_I32Val(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_I32VAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_I64F32Map(::HYGProtoTool::MemoryI64F32Map* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryI64F32Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_I64F32MAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_F32List(::HYGProtoTool::MemoryF32List* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryF32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_F32LIST_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_U32Val()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_U32VAL_OFFSET))(this);
		}

		::System::Boolean get_BoolVal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_GET_BOOLVAL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_U64List(::HYGProtoTool::MemoryU64List* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_U64LIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Ui64Map(::HYGProtoTool::MemoryUI64Map* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUI64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_UI64MAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BoolVal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_BOOLVAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_I32List(::HYGProtoTool::MemoryI32List* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryI32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE_SET_I32LIST_OFFSET))(this, E195662459BB85EA);
		}
	};
}
