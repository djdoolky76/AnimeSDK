#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_BT_BTSYNCDEBUG_LOG_OFFSET UNITYSDK_OFFSET(0xC86A0B0)
#define MIHOYO_HYG_AI_BT_BTSYNCDEBUG__CTOR_OFFSET UNITYSDK_OFFSET(0xC86A0A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BtSyncDebug_TypeDefinitionIndex = 14558;

	class BtSyncDebug : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_debug()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BtSyncDebug_TypeDefinitionIndex)->GetStaticField(0x8C28, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTSYNCDEBUG__CTOR_OFFSET))(this);
		}

		static ::System::Void Log(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTSYNCDEBUG_LOG_OFFSET))(F07B6055D5A1CF3E);
		}
	};
}
