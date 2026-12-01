#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayColliderCfgData_PanelSettle.h"

class OOOLAAKIJDJ;

#define JLHLFBPGJEG_BNCNHBFILNP_OCPODIMODOL_OFFSET UNITYSDK_OFFSET(0x1828FE90)
#define JLHLFBPGJEG_BNCNHBFILNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1828FE80)

inline static constexpr unsigned int JLHLFBPGJEG_BNCNHBFILNP_TypeDefinitionIndex = 51750;

class JLHLFBPGJEG_BNCNHBFILNP : public ::System::Object
{
public:
	::OOOLAAKIJDJ* DBMIGKFOGLK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_BNCNHBFILNP__CTOR_OFFSET))(this);
	}

	::System::Boolean OCPODIMODOL(::MoleMole::Config::DisplayCase::DisplayColliderCfgData_PanelSettle GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::DisplayCase::DisplayColliderCfgData_PanelSettle))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_BNCNHBFILNP_OCPODIMODOL_OFFSET))(this, GOPGFMPGLAA);
	}
};
