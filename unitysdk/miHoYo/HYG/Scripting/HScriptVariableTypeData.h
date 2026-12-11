#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATEARRAYVARIABLE_OFFSET UNITYSDK_OFFSET(0xC94E260)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATEMAPVARIABLE_OFFSET UNITYSDK_OFFSET(0xC94E420)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATESETVARIABLE_OFFSET UNITYSDK_OFFSET(0xC94E340)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATEVARIABLE_OFFSET UNITYSDK_OFFSET(0xC94E170)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC94E250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableTypeData_TypeDefinitionIndex = 14967;

	class HScriptVariableTypeData : public ::System::Object
	{
	public:
		::System::Type* type; // 0x10
		::System::Func_1<::System::Object*>* listFuncs; // 0x18
		::System::Func_1<::System::Object*>* hashSetFuncs; // 0x20
		::System::Func_1<::System::Object*>* targetFuncs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* CreateVariable()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATEVARIABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* CreateArrayVariable()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATEARRAYVARIABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* CreateSetVariable()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATESETVARIABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* CreateMapVariable(::System::String* F4332CE61B24CE2F)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEDATA_CREATEMAPVARIABLE_OFFSET))(this, F4332CE61B24CE2F);
		}
	};
}
