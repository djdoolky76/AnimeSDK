#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace System { class Delegate; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_HANDLERIMPL_OFFSET UNITYSDK_OFFSET(0xCF5A750)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0xCF5A790)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_ONRECEIVEMSG_OFFSET UNITYSDK_OFFSET(0xCF5A300)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_TARGETSCENEGETTER_OFFSET UNITYSDK_OFFSET(0xCF5A770)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_SET_HANDLERIMPL_OFFSET UNITYSDK_OFFSET(0xCF5A760)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_SET_METHODNAME_OFFSET UNITYSDK_OFFSET(0xCF5A7A0)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_SET_TARGETSCENEGETTER_OFFSET UNITYSDK_OFFSET(0xCF5A780)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5A7B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneMessageDispatcher_MsgHandler_TypeDefinitionIndex = 16887;

	class GameSceneMessageDispatcher_MsgHandler : public ::System::Object
	{
	public:
		::System::Delegate* _HandlerImpl_k__BackingField; // 0x10
		::System::Func_1<::miHoYo::HYG::GameScene*>* _TargetSceneGetter_k__BackingField; // 0x18
		::System::String* _MethodName_k__BackingField; // 0x20
		::System::Action_1<::Google::Protobuf::IMessage*>* _onReceiveMsg; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER__CTOR_OFFSET))(this);
		}

		::System::Action_1<::Google::Protobuf::IMessage*>* get_OnReceiveMsg()
		{
			return ((::System::Action_1<::Google::Protobuf::IMessage*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_ONRECEIVEMSG_OFFSET))(this);
		}

		::System::Delegate* get_HandlerImpl()
		{
			return ((::System::Delegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_HANDLERIMPL_OFFSET))(this);
		}

		::System::Void set_HandlerImpl(::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_SET_HANDLERIMPL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Func_1<::miHoYo::HYG::GameScene*>* get_TargetSceneGetter()
		{
			return ((::System::Func_1<::miHoYo::HYG::GameScene*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_TARGETSCENEGETTER_OFFSET))(this);
		}

		::System::Void set_TargetSceneGetter(::System::Func_1<::miHoYo::HYG::GameScene*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::miHoYo::HYG::GameScene*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_SET_TARGETSCENEGETTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_MethodName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_GET_METHODNAME_OFFSET))(this);
		}

		::System::Void set_MethodName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_MSGHANDLER_SET_METHODNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
