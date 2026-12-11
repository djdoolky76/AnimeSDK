#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define PV_PVTOOLS___C__DISPLAYCLASS1_0__CREATEPLAYER_B__0_OFFSET UNITYSDK_OFFSET(0xB272640)
#define PV_PVTOOLS___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB26FD80)

namespace PV
{
	inline static constexpr unsigned int PVTools___c__DisplayClass1_0_TypeDefinitionIndex = 6828;

	class PVTools___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::Transform*>* callBack; // 0x10
		::miHoYo::HYG::Entities::Entity playerEntity; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_PVTOOLS___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreatePlayer_b__0(::FB606731043CA770 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + PV_PVTOOLS___C__DISPLAYCLASS1_0__CREATEPLAYER_B__0_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
