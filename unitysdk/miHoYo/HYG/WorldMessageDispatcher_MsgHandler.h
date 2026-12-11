#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace System { class Delegate; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG { class GameWorld; }

#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_HANDLERIMPL_OFFSET UNITYSDK_OFFSET(0xBE40070)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0xBE400B0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_MSGTYPE_OFFSET UNITYSDK_OFFSET(0xBE400D0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_ONRECEIVEMSG_OFFSET UNITYSDK_OFFSET(0xBE3F770)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_TARGETWORLDGETTER_OFFSET UNITYSDK_OFFSET(0xBE40090)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_HANDLERIMPL_OFFSET UNITYSDK_OFFSET(0xBE40080)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_METHODNAME_OFFSET UNITYSDK_OFFSET(0xBE400C0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_MSGTYPE_OFFSET UNITYSDK_OFFSET(0xBE400E0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_TARGETWORLDGETTER_OFFSET UNITYSDK_OFFSET(0xBE400A0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xBE400F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldMessageDispatcher_MsgHandler_TypeDefinitionIndex = 10903;

	class WorldMessageDispatcher_MsgHandler : public ::System::Object
	{
	public:
		::System::Type* _MsgType_k__BackingField; // 0x10
		::System::Delegate* _HandlerImpl_k__BackingField; // 0x18
		::System::Func_1<::miHoYo::HYG::GameWorld*>* _TargetWorldGetter_k__BackingField; // 0x20
		::System::String* _MethodName_k__BackingField; // 0x28
		::System::Action_1<::Google::Protobuf::IMessage*>* _onReceiveMsg; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER__CTOR_OFFSET))(this);
		}

		::System::Action_1<::Google::Protobuf::IMessage*>* get_OnReceiveMsg()
		{
			return ((::System::Action_1<::Google::Protobuf::IMessage*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_ONRECEIVEMSG_OFFSET))(this);
		}

		::System::Delegate* get_HandlerImpl()
		{
			return ((::System::Delegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_HANDLERIMPL_OFFSET))(this);
		}

		::System::Void set_HandlerImpl(::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_HANDLERIMPL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Func_1<::miHoYo::HYG::GameWorld*>* get_TargetWorldGetter()
		{
			return ((::System::Func_1<::miHoYo::HYG::GameWorld*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_TARGETWORLDGETTER_OFFSET))(this);
		}

		::System::Void set_TargetWorldGetter(::System::Func_1<::miHoYo::HYG::GameWorld*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::miHoYo::HYG::GameWorld*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_TARGETWORLDGETTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_MethodName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_METHODNAME_OFFSET))(this);
		}

		::System::Void set_MethodName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_METHODNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* get_MsgType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_GET_MSGTYPE_OFFSET))(this);
		}

		::System::Void set_MsgType(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_MSGHANDLER_SET_MSGTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
