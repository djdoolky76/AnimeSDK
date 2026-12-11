#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableCollectionType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableTypeInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_COLLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x88D7420)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_GUID_OFFSET UNITYSDK_OFFSET(0x88D7580)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x88D7430)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x88D7590)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88D7440)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0x88D73F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptCustomNodeParameterDefinition_TypeDefinitionIndex = 19607;

	struct alignas(8) HScriptCustomNodeParameterDefinition
	{
		::System::String* _guid; // 0x10
		::miHoYo::HYG::Scripting::HScriptVariableTypeInfo _type; // 0x18
		::miHoYo::HYG::Scripting::HScriptVariableCollectionType _collectionType; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* _name; // 0x30

		::System::Void _ctor(::miHoYo::HYG::Scripting::HScriptVariableTypeInfo F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2, ::System::String* FACD45542242DFC4, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType B92EB38D6FF1A729)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo, ::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION__CTOR_OFFSET))(this, F001312809ED3B48, E72BDBB74FF9E4A2, FACD45542242DFC4, B92EB38D6FF1A729);
		}

		::miHoYo::HYG::Scripting::HScriptVariableCollectionType get_CollectionType()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableCollectionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_COLLECTIONTYPE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_NAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Guid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_GUID_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::HScriptVariableTypeInfo get_Type()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableTypeInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEPARAMETERDEFINITION_GET_TYPE_OFFSET))(this);
		}
	};
}
