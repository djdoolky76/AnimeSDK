#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A9709DBFAB2DE444;
namespace miHoYo::HYG::ScenePrefab { class FixedScenePrefabConfig; }

#define MIHOYO_HYG_ADDSCENEPREFABIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0x9CAACE0)
#define MIHOYO_HYG_ADDSCENEPREFABIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9CAACD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AddScenePrefabImplData_TypeDefinitionIndex = 22734;

	class AddScenePrefabImplData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ScenePrefab::FixedScenePrefabConfig* PrefabConfig; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDSCENEPREFABIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDSCENEPREFABIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
