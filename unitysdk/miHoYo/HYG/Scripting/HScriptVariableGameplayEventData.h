#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x988A9C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GENDELTA_OFFSET UNITYSDK_OFFSET(0x988AF90)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GETENTITY_OFFSET UNITYSDK_OFFSET(0x988BB70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GET_RAWVALUE_OFFSET UNITYSDK_OFFSET(0x988AD90)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x988AD70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x988BDD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x988BC50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0x988BF00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x988B950)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_SET_RAWVALUE_OFFSET UNITYSDK_OFFSET(0x988AD00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x988AC20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x988BDA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x988BC40)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x988B940)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0x988C5E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x988BDC0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0x988BB60)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x988C5D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0x988B870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableGameplayEventData_TypeDefinitionIndex = 21940;

	class HScriptVariableGameplayEventData
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HScriptVariableGameplayEventData_TypeDefinitionIndex)->GetStaticField(0x6780, 1);
		}
		::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* _customData; // 0x18
		::System::UInt64 _targetGuid; // 0x20
		::System::UInt64 _instigatorGuid; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag _tag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA__CCTOR_OFFSET))();
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void set_Value(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData get_Value()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GETENTITY_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData get_RawValue()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_GET_RAWVALUE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void set_RawValue(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATA_SET_RAWVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
