#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AI_SELECTSCENEINFOBASE_GETSCENEID_OFFSET UNITYSDK_OFFSET(0x6DC09D0)
#define MIHOYO_HYG_AI_SELECTSCENEINFOBASE_GETSCENEINSTANCEID_1_OFFSET UNITYSDK_OFFSET(0x6DC0A80)
#define MIHOYO_HYG_AI_SELECTSCENEINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC0A70)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SelectSceneInfoBase_TypeDefinitionIndex = 26986;

	class SelectSceneInfoBase : public ::System::Object
	{
	public:
		::System::Boolean ignoreSceneInstanceId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEINFOBASE__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetSceneID(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEINFOBASE_GETSCENEID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::UInt64 GetSceneInstanceID_1(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEINFOBASE_GETSCENEINSTANCEID_1_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
