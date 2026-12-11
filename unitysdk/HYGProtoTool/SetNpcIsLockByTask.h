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

#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F84440)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F85620)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F84210)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x7F84600)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F854F0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F84A70)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F84370)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F84D80)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_ISLOCKBYTASK_OFFSET UNITYSDK_OFFSET(0x7F853B0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F845F0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F84C60)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F848A0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F84380)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F84730)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F84510)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F853D0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F850D0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F84CA0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_SET_ISLOCKBYTASK_OFFSET UNITYSDK_OFFSET(0x7F84350)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F84360)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F84EA0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F84F50)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F852E0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F84850)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x7F844F0)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F853C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetNpcIsLockByTask_TypeDefinitionIndex = 40005;

	class SetNpcIsLockByTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNpcIsLockByTask_TypeDefinitionIndex)->GetStaticField(0x15F78, 2);
		}
		::System::Boolean isLockByTask_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 npcConfigId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::SetNpcIsLockByTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcIsLockByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsLockByTask(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_SET_ISLOCKBYTASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SetNpcIsLockByTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetNpcIsLockByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::SetNpcIsLockByTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcIsLockByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetNpcIsLockByTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetNpcIsLockByTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_NPCCONFIGID_OFFSET))(this);
		}

		::HYGProtoTool::SetNpcIsLockByTask* Clone()
		{
			return ((::HYGProtoTool::SetNpcIsLockByTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::SetNpcIsLockByTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcIsLockByTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsLockByTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_ISLOCKBYTASK_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetNpcIsLockByTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcIsLockByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::SetNpcIsLockByTask* CreateInstance()
		{
			return ((::HYGProtoTool::SetNpcIsLockByTask*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK_CALCULATESIZE_OFFSET))(this);
		}
	};
}
