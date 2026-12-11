#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"

namespace Proto { class Variant; }
namespace System { class Type; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_EXTRACTVALUE_OFFSET UNITYSDK_OFFSET(0xB7FB320)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_FROMHSCRIPTVARIABLE_OFFSET UNITYSDK_OFFSET(0xB7FAC10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_FROMVALUE_OFFSET UNITYSDK_OFFSET(0xB7FADA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_TOHSCRIPTVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xB7FB660)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_TOHSCRIPTVARIABLE_OFFSET UNITYSDK_OFFSET(0xB7FB470)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariantConverter_TypeDefinitionIndex = 9000;

	class HScriptVariantConverter : public ::System::Object
	{
	public:
		static ::Proto::Variant* FromHScriptVariable(::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::Proto::Variant*(*)(::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_FROMHSCRIPTVARIABLE_OFFSET))(E9F4670E528A9D98);
		}

		static ::System::Object* ExtractValue(::Proto::Variant* FDF88612BBB37609)
		{
			return ((::System::Object*(*)(::Proto::Variant*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_EXTRACTVALUE_OFFSET))(FDF88612BBB37609);
		}

		static ::miHoYo::HYG::Scripting::IHScriptVariable* ToHScriptVariable(::Proto::Variant* FDF88612BBB37609)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::Proto::Variant*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_TOHSCRIPTVARIABLE_OFFSET))(FDF88612BBB37609);
		}

		static ::miHoYo::HYG::Scripting::IHScriptVariable* ToHScriptVariable_1(::Proto::Variant* FDF88612BBB37609, ::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::Proto::Variant*, ::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_TOHSCRIPTVARIABLE_1_OFFSET))(FDF88612BBB37609, B9FC712135ABA60F);
		}

		static ::Proto::Variant* FromValue(::System::Type* A305C6D1845B2700, ::System::Object* E195662459BB85EA)
		{
			return ((::Proto::Variant*(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIANTCONVERTER_FROMVALUE_OFFSET))(A305C6D1845B2700, E195662459BB85EA);
		}
	};
}
