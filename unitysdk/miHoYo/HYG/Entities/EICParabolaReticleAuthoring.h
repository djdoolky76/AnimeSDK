#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xAA638D0)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xAA63A30)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_LINERENDERERASSET_OFFSET UNITYSDK_OFFSET(0xAA63A40)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_MAXTIME_OFFSET UNITYSDK_OFFSET(0xAA638F0)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xAA638B0)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA63910)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xAA638C0)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_LINERENDERERASSET_OFFSET UNITYSDK_OFFSET(0xAA63900)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_MAXTIME_OFFSET UNITYSDK_OFFSET(0xAA638E0)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xAA63880)
#define MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xAA63890)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICParabolaReticleAuthoring_TypeDefinitionIndex = 3894;

	class EICParabolaReticleAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _LineRendererAsset_k__BackingField; // 0x10
		::System::Single _Gravity_k__BackingField; // 0x18
		::System::Single _Speed_k__BackingField; // 0x1C
		::System::Single _MaxTime_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_SPEED_OFFSET))(this);
		}

		::System::Void set_Gravity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_GRAVITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void set_MaxTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_MAXTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_MaxTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_MAXTIME_OFFSET))(this);
		}

		::System::Void set_LineRendererAsset(::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_SET_LINERENDERERASSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_Gravity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_GRAVITY_OFFSET))(this);
		}

		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* get_LineRendererAsset()
		{
			return ((::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPARABOLARETICLEAUTHORING_GET_LINERENDERERASSET_OFFSET))(this);
		}
	};
}
