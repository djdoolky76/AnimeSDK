#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiSensorCfg.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_GET_POS_OFFSET UNITYSDK_OFFSET(0xC181AB0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xC181AA0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC181AD0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xC181BE0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_SET_POS_OFFSET UNITYSDK_OFFSET(0xC181BD0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xC181A80)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC181BC0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC181A90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiSensorFixedCircleCfg_TypeDefinitionIndex = 11788;

	class LlmaiSensorFixedCircleCfg : public ::miHoYo::HYG::Entities::LlmaiSensorCfg
	{
	public:
		::UnityEngine::Vector3 _Pos_k__BackingField; // 0x18
		::System::Single _Radius_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG__CTOR_OFFSET))(this);
		}

		::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_GET_RADIUS_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Pos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_GET_POS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Pos(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_SET_POS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 RegisterTrigger(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3, ::miHoYo::HYG::PhyEntityFilter A9381041F1373AA2)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>*, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG_REGISTERTRIGGER_OFFSET))(this, B57A48BA7F25F541, BF13A1A710717AD3, A9381041F1373AA2);
		}
	};
}
