#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiSensorCfg.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_GET_POS_OFFSET UNITYSDK_OFFSET(0xB0F20D0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_GET_ROT_OFFSET UNITYSDK_OFFSET(0xB0F2110)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xB0F2420)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0F2440)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xB0F2130)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_SET_POS_OFFSET UNITYSDK_OFFSET(0xB0F2120)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_SET_ROT_OFFSET UNITYSDK_OFFSET(0xB0F2400)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xB0F2410)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F20F0)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0F2100)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiSensorFixedRectCfg_TypeDefinitionIndex = 6304;

	class LlmaiSensorFixedRectCfg : public ::miHoYo::HYG::Entities::LlmaiSensorCfg
	{
	public:
		::UnityEngine::Vector3 _Pos_k__BackingField; // 0x18
		::UnityEngine::Quaternion _Rot_k__BackingField; // 0x24
		::UnityEngine::Vector3 _Size_k__BackingField; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Pos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_GET_POS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Quaternion get_Rot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_GET_ROT_OFFSET))(this);
		}

		::System::Void set_Pos(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_SET_POS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 RegisterTrigger(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3, ::miHoYo::HYG::PhyEntityFilter A9381041F1373AA2)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>*, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_REGISTERTRIGGER_OFFSET))(this, B57A48BA7F25F541, BF13A1A710717AD3, A9381041F1373AA2);
		}

		::System::Void set_Rot(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_SET_ROT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Size(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Size()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_GET_SIZE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDRECTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
