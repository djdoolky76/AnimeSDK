#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class MethodInfo; }
namespace miHoYo::HYG { class GameWorld; }

#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_AOTENSURE_OFFSET UNITYSDK_OFFSET(0xBE3FED0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_DESTROY_OFFSET UNITYSDK_OFFSET(0xBE3FB90)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_INIT_OFFSET UNITYSDK_OFFSET(0xBE3FAE0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_REGISTERMSGHANDLERSBYREFLECTION_OFFSET UNITYSDK_OFFSET(0xBE3F7C0)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xBE3EE80)
#define MIHOYO_HYG_WORLDMESSAGEDISPATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xBE40010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldMessageDispatcher_TypeDefinitionIndex = 10905;

	class WorldMessageDispatcher : public ::System::Object
	{
	public:
		::System::Func_1<::miHoYo::HYG::GameWorld*>* _targetWorldGetter; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _handlers; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER__CTOR_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler(::System::Reflection::MethodInfo* EF61478FEB78D50B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_REGISTERMSGHANDLER_OFFSET))(this, EF61478FEB78D50B);
		}

		::System::Void RegisterMsgHandlersByReflection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_REGISTERMSGHANDLERSBYREFLECTION_OFFSET))(this);
		}

		::System::Void Init(::System::Func_1<::miHoYo::HYG::GameWorld*>* BFB1545D54B1CFA1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::miHoYo::HYG::GameWorld*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_INIT_OFFSET))(this, BFB1545D54B1CFA1);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_DESTROY_OFFSET))(this);
		}

		static ::System::Void AOTEnsure()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDMESSAGEDISPATCHER_AOTENSURE_OFFSET))();
		}
	};
}
