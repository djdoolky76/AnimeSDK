#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"

namespace System { class Type; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEFACTORY_CREATE_1_OFFSET UNITYSDK_OFFSET(0xABCC810)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xABCC680)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xABCCA00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableFactory_TypeDefinitionIndex = 4440;

	class HScriptVariableFactory : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEFACTORY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Create(::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEFACTORY_CREATE_OFFSET))(this, B9FC712135ABA60F);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Create_1(::System::Type* A305C6D1845B2700)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEFACTORY_CREATE_1_OFFSET))(this, A305C6D1845B2700);
		}
	};
}
