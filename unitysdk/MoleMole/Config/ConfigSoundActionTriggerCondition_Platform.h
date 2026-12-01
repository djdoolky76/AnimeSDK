#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILGJFGEOFKH.h"
#include "unitysdk/System/Object.h"

class FJOCMCHCHEP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1DA4D3E0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM_FAKKKFPMKMD_OFFSET UNITYSDK_OFFSET(0x1DA4D4B0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x1DA4D3A0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA4D910)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundActionTriggerCondition_Platform_TypeDefinitionIndex = 89810;

	class ConfigSoundActionTriggerCondition_Platform : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::ILGJFGEOFKH>* platforms; // 0x10
		::System::Boolean checkCloudGamePlatform; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::Boolean Evaluate(::FJOCMCHCHEP* JFOCNGJBBPF)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM_EVALUATE_OFFSET))(this, JFOCNGJBBPF);
		}

		static ::System::Boolean FAKKKFPMKMD(::ILGJFGEOFKH LMECNDPAGAN, ::System::Boolean KPGPJGNGCHG)
		{
			return ((::System::Boolean(*)(::ILGJFGEOFKH, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_PLATFORM_FAKKKFPMKMD_OFFSET))(LMECNDPAGAN, KPGPJGNGCHG);
		}
	};
}
