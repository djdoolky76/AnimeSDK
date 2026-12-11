#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableCollectionType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableReplicationPolicy.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableTypeInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0xC74F090)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GETVALUETYPE_OFFSET UNITYSDK_OFFSET(0xC74F230)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_COLLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0xC74EFF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_DEFAULTVALUEJSON_OFFSET UNITYSDK_OFFSET(0xC74F000)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_ISINPUTPARAM_OFFSET UNITYSDK_OFFSET(0xC74F8F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_MAPTOTYPE_OFFSET UNITYSDK_OFFSET(0xC74FB50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC74EFE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_REPLICATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xC74F900)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC74F9D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC74F760)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC74F3C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_WITHOTHERFIELDS_OFFSET UNITYSDK_OFFSET(0xC74F9E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC74F910)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xC74FB10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC74F010)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableDefinition_TypeDefinitionIndex = 14045;

	struct alignas(8) HScriptVariableDefinition
	{
		::System::String* _name; // 0x10
		::miHoYo::HYG::Scripting::HScriptVariableTypeInfo _type; // 0x18
		::miHoYo::HYG::Scripting::HScriptVariableCollectionType _collectionType; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Scripting::HScriptVariableTypeInfo _mapToType; // 0x30
		::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy _replicationPolicy; // 0x40
		::System::Byte _padding1[0x4];
		::System::UInt64 _defaultValUlong; // 0x48
		::System::String* _defaultValueJson; // 0x50
		::System::Boolean _isInputParam; // 0x58

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo F001312809ED3B48, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType B92EB38D6FF1A729, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo E060D02DCE61C3E0, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy F75C05EAB9FA4354, ::System::Object* B4A7C8BA7EECA1DB, ::System::Boolean E106C46ABF61C1FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, B92EB38D6FF1A729, E060D02DCE61C3E0, F75C05EAB9FA4354, B4A7C8BA7EECA1DB, E106C46ABF61C1FB);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo F001312809ED3B48, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType B92EB38D6FF1A729, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo E060D02DCE61C3E0, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy F75C05EAB9FA4354, ::System::UInt64 A20DD9C31B95BB23, ::System::Boolean E106C46ABF61C1FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, B92EB38D6FF1A729, E060D02DCE61C3E0, F75C05EAB9FA4354, A20DD9C31B95BB23, E106C46ABF61C1FB);
		}

		::System::Void _ctor_2(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo F001312809ED3B48, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType B92EB38D6FF1A729, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo E060D02DCE61C3E0, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy F75C05EAB9FA4354, ::System::String* E6DB6FF1193640FD, ::System::Boolean E106C46ABF61C1FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION__CTOR_2_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, B92EB38D6FF1A729, E060D02DCE61C3E0, F75C05EAB9FA4354, E6DB6FF1193640FD, E106C46ABF61C1FB);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_NAME_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::HScriptVariableCollectionType get_CollectionType()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableCollectionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_COLLECTIONTYPE_OFFSET))(this);
		}

		::System::String* get_DefaultValueJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_DEFAULTVALUEJSON_OFFSET))(this);
		}

		::System::Object* GetDefaultValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GETDEFAULTVALUE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_ONAFTERDESERIALIZE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_IsInputParam()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_ISINPUTPARAM_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy get_ReplicationPolicy()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_REPLICATIONPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::HScriptVariableTypeInfo get_Type()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableTypeInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_TYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Scripting::HScriptVariableDefinition WithOtherFields(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType B92EB38D6FF1A729, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy F75C05EAB9FA4354, ::System::Boolean E106C46ABF61C1FB)
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableDefinition(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType, ::miHoYo::HYG::Scripting::HScriptVariableReplicationPolicy, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_WITHOTHERFIELDS_OFFSET))(this, E72BDBB74FF9E4A2, B92EB38D6FF1A729, F75C05EAB9FA4354, E106C46ABF61C1FB);
		}
		*/

		::miHoYo::HYG::Scripting::HScriptVariableTypeInfo get_MapToType()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableTypeInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GET_MAPTOTYPE_OFFSET))(this);
		}

		::System::Type* GetValueType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDEFINITION_GETVALUETYPE_OFFSET))(this);
		}
	};
}
