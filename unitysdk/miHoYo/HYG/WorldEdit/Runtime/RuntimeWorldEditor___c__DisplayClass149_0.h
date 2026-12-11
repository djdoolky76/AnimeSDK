#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS149_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA512360)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS149_0__ONEXITBACKSCENERSP_B__0_OFFSET UNITYSDK_OFFSET(0xA51BB00)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeWorldEditor___c__DisplayClass149_0_TypeDefinitionIndex = 25190;

	class RuntimeWorldEditor___c__DisplayClass149_0 : public ::System::Object
	{
	public:
		::System::String* camState; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS149_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnExitBackSceneRsp_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS149_0__ONEXITBACKSCENERSP_B__0_OFFSET))(this);
		}
	};
}
