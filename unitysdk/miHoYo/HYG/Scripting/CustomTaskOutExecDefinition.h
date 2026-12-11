#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeParameterDefinition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_GUID_OFFSET UNITYSDK_OFFSET(0xC6B0AA0)
#define MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_ISASYNC_OFFSET UNITYSDK_OFFSET(0xC6B08C0)
#define MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC6B08D0)
#define MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_OUTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC6B0880)
#define MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B08E0)
#define MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B0A20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CustomTaskOutExecDefinition_TypeDefinitionIndex = 13779;

	struct alignas(8) CustomTaskOutExecDefinition
	{
		::System::String* _guid; // 0x10
		::System::String* _name; // 0x18
		::System::Boolean _isAsync; // 0x20
		::System::Byte _padding0[0x7];
		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* _outParameters; // 0x28

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* E0340527F2C0111B, ::System::String* FACD45542242DFC4, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E0340527F2C0111B, FACD45542242DFC4, F6D653C012CD4418);
		}

		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* get_OutParameters()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_OUTPARAMETERS_OFFSET))(this);
		}

		::System::Boolean get_IsAsync()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_ISASYNC_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_NAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Guid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMTASKOUTEXECDEFINITION_GET_GUID_OFFSET))(this);
		}
	};
}
