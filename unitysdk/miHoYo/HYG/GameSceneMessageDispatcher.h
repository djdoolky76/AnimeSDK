#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8F30D06A953415B;
namespace System { class ArgumentException; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class MethodInfo; }
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_AOTENSURE_OFFSET UNITYSDK_OFFSET(0xCF597B0)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_GETMESSAGETARGETSCENE_OFFSET UNITYSDK_OFFSET(0xCF59490)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_INVALIDGAMESCENEMESSAGEHANDLERATTRIBUTETARGETEXCEPTION_OFFSET UNITYSDK_OFFSET(0xCF595E0)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_REGISTERMSGHANDLERSBYREFLECTION_OFFSET UNITYSDK_OFFSET(0xCF5A3E0)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xCF59920)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_SETSCENELOADINGCONTEXT_OFFSET UNITYSDK_OFFSET(0xCF59870)
#define MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xCF59750)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneMessageDispatcher_TypeDefinitionIndex = 16889;

	class GameSceneMessageDispatcher : public ::System::Object
	{
	public:
		::F8F30D06A953415B* _context; // 0x10
		::System::Func_1<::miHoYo::HYG::GameScene*>* _defaultMessageTargetSceneGetter; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _handlers; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameScene* GetMessageTargetScene()
		{
			return ((::miHoYo::HYG::GameScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_GETMESSAGETARGETSCENE_OFFSET))(this);
		}

		::System::ArgumentException* InvalidGameSceneMessageHandlerAttributeTargetException(::System::String* F68944EED7D71C0F, ::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::ArgumentException*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_INVALIDGAMESCENEMESSAGEHANDLERATTRIBUTETARGETEXCEPTION_OFFSET))(this, F68944EED7D71C0F, ABF0A19B81CAB3C5);
		}

		static ::System::Void AOTEnsure()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_AOTENSURE_OFFSET))();
		}

		::System::Void SetSceneLoadingContext(::F8F30D06A953415B* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::F8F30D06A953415B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_SETSCENELOADINGCONTEXT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void RegisterMsgHandler(::System::Reflection::MethodInfo* EF61478FEB78D50B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_REGISTERMSGHANDLER_OFFSET))(this, EF61478FEB78D50B);
		}

		::System::Void RegisterMsgHandlersByReflection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEMESSAGEDISPATCHER_REGISTERMSGHANDLERSBYREFLECTION_OFFSET))(this);
		}
	};
}
