#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BehaviorComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/ProcessFrequency.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCDC1B10)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCDC1960)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_GET_DIRTYMARK_OFFSET UNITYSDK_OFFSET(0xCDE9CE0)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_GET_POLICY_OFFSET UNITYSDK_OFFSET(0xCDE9E20)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xCDC0850)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCDBFF40)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT_RESET_OFFSET UNITYSDK_OFFSET(0xCDE9CF0)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCDC5A30)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SETREPLICATEPOLICY_OFFSET UNITYSDK_OFFSET(0xCDE9BC0)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SET_DIRTYMARK_OFFSET UNITYSDK_OFFSET(0xCDE9E30)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SET_POLICY_OFFSET UNITYSDK_OFFSET(0xCDE9BB0)
#define MIHOYO_HYG_ENTITIES_LOGICCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCD8ED00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LogicComponent_TypeDefinitionIndex = 16337;

	class LogicComponent : public ::miHoYo::HYG::Entities::BehaviorComponent
	{
	public:
		::miHoYo::HYG::Entities::ProcessFrequency _Policy_k__BackingField; // 0x50
		::System::Boolean _DirtyMark_k__BackingField; // 0x51

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void set_Policy(::miHoYo::HYG::Entities::ProcessFrequency E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ProcessFrequency))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SET_POLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetReplicatePolicy(::miHoYo::HYG::Entities::ProcessFrequency AF21B4C17C0F354B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ProcessFrequency))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SETREPLICATEPOLICY_OFFSET))(this, AF21B4C17C0F354B);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean get_DirtyMark()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_GET_DIRTYMARK_OFFSET))(this);
		}

		::System::Void MarkDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_MARKDIRTY_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_Entities_IManagedComponent_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT_RESET_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::ProcessFrequency get_Policy()
		{
			return ((::miHoYo::HYG::Entities::ProcessFrequency(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_GET_POLICY_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void set_DirtyMark(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOGICCOMPONENT_SET_DIRTYMARK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
