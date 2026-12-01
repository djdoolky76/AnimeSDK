#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_BOTTOMANDFONTCONFIG_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x125C6810)
#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_BOTTOMANDFONTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x125C67B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int NewMonoSceneMap3DConfig_BottomAndFontConfig_TypeDefinitionIndex = 84038;

	class NewMonoSceneMap3DConfig_BottomAndFontConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* BottomAndFontConfigs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_BOTTOMANDFONTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void MIGGKCKPLPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_BOTTOMANDFONTCONFIG_MIGGKCKPLPP_OFFSET))(this);
		}
	};
}
