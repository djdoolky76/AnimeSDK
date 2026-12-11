#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/OutDataPort.h"

namespace System { class Type; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableFactory; }

#define MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT_GETORCREATEVARIABLE_OFFSET UNITYSDK_OFFSET(0xA88B9A0)
#define MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT_SETVARIABLE_OFFSET UNITYSDK_OFFSET(0xA88BA60)
#define MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA88BB10)
#define MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT___IFIXBASEPROXY_GETORCREATEVARIABLE_OFFSET UNITYSDK_OFFSET(0xA88BA50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutVariablePort_TypeDefinitionIndex = 3370;

	class OutVariablePort : public ::miHoYo::HYG::Scripting::OutDataPort
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* GetOrCreateVariable(::System::Type* A305C6D1845B2700, ::miHoYo::HYG::Scripting::IHScriptVariableFactory* F81B27A41CD5536A)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT_GETORCREATEVARIABLE_OFFSET))(this, A305C6D1845B2700, F81B27A41CD5536A);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* __iFixBaseProxy_GetOrCreateVariable(::System::Type* BB578268137759BE, ::miHoYo::HYG::Scripting::IHScriptVariableFactory* E69A57FE9294A46A)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT___IFIXBASEPROXY_GETORCREATEVARIABLE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void SetVariable(::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTVARIABLEPORT_SETVARIABLE_OFFSET))(this, E9F4670E528A9D98);
		}
	};
}
