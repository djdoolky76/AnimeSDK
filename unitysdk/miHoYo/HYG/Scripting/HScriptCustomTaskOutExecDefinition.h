#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeParameterDefinition.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_GUID_OFFSET UNITYSDK_OFFSET(0xC80D980)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_ISASYNC_OFFSET UNITYSDK_OFFSET(0xC80D990)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC80D970)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_OUTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC80DA20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC80D9A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptCustomTaskOutExecDefinition_TypeDefinitionIndex = 14415;

	struct alignas(8) HScriptCustomTaskOutExecDefinition
	{
		::System::String* _guid; // 0x10
		::System::String* _name; // 0x18
		::System::Boolean _isAsync; // 0x20
		::System::Byte _padding0[0x7];
		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* _outParameters; // 0x28

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* E0340527F2C0111B, ::System::String* FACD45542242DFC4, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E0340527F2C0111B, FACD45542242DFC4, F6D653C012CD4418);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_NAME_OFFSET))(this);
		}

		::System::String* get_Guid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_GUID_OFFSET))(this);
		}

		::System::Boolean get_IsAsync()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_ISASYNC_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* get_OutParameters()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMTASKOUTEXECDEFINITION_GET_OUTPARAMETERS_OFFSET))(this);
		}
	};
}
