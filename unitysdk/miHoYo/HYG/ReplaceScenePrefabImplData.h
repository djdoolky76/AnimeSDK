#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A9709DBFAB2DE444;
namespace miHoYo::HYG::ScenePrefab { class FixedScenePrefabConfig; }

#define MIHOYO_HYG_REPLACESCENEPREFABIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0xA104CA0)
#define MIHOYO_HYG_REPLACESCENEPREFABIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA104C90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplaceScenePrefabImplData_TypeDefinitionIndex = 23866;

	class ReplaceScenePrefabImplData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ScenePrefab::FixedScenePrefabConfig* OldPrefabConfig; // 0x10
		::miHoYo::HYG::ScenePrefab::FixedScenePrefabConfig* ReplacePrefabConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLACESCENEPREFABIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLACESCENEPREFABIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
