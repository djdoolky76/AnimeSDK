#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"

namespace System { class String; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_CREATEVARIABLE_OFFSET UNITYSDK_OFFSET(0xA324850)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xA3246E0)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xA324590)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_GET_VALUEVARIABLE_OFFSET UNITYSDK_OFFSET(0xA324580)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA324970)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_ISCOMPATIBLEWITH_OFFSET UNITYSDK_OFFSET(0xA3245A0)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_UPDATENAME_OFFSET UNITYSDK_OFFSET(0xA324A80)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA3246D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int EbpInputParamConfig_TypeDefinitionIndex = 24588;

	class EbpInputParamConfig : public ::System::Object
	{
	public:
		::System::String* _name; // 0x10
		::miHoYo::HYG::Scripting::IHScriptVariable* _value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* get_ValueVariable()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_GET_VALUEVARIABLE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean IsCompatibleWith(::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_ISCOMPATIBLEWITH_OFFSET))(this, B9FC712135ABA60F);
		}

		static ::miHoYo::HYG::Scripting::EbpInputParamConfig* Create(::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::miHoYo::HYG::Scripting::EbpInputParamConfig*(*)(::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_CREATE_OFFSET))(B9FC712135ABA60F);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* CreateVariable()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_CREATEVARIABLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void UpdateName(::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMCONFIG_UPDATENAME_OFFSET))(this, B9FC712135ABA60F);
		}
	};
}
