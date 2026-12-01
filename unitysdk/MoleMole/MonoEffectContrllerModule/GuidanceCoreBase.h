#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LJBFIOIPNMG;
namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController_FJKFCCEHPDI; }

#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCECOREBASE_GENERATEPATH_OFFSET UNITYSDK_OFFSET(0x19555C80)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCECOREBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x19555CD0)

namespace MoleMole::MonoEffectContrllerModule
{
	inline static constexpr unsigned int GuidanceCoreBase_TypeDefinitionIndex = 66443;

	class GuidanceCoreBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCECOREBASE__CTOR_OFFSET))(this);
		}

		::LJBFIOIPNMG* GeneratePath(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::LJBFIOIPNMG*(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCECOREBASE_GENERATEPATH_OFFSET))(this, controller);
		}
	};
}
