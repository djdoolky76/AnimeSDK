#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_GROUPSTATECONTROLDATA_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x1D1723E0)
#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_GROUPSTATECONTROLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D172360)

namespace MoleMole::Config
{
	inline static constexpr unsigned int NewMonoSceneMap3DConfig_GroupStateControlData_TypeDefinitionIndex = 84044;

	class NewMonoSceneMap3DConfig_GroupStateControlData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* GroupStateControlItems; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_GROUPSTATECONTROLDATA__CTOR_OFFSET))(this);
		}

		::System::Void MIGGKCKPLPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_GROUPSTATECONTROLDATA_MIGGKCKPLPP_OFFSET))(this);
		}
	};
}
