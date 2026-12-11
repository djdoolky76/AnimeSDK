#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EICPlanetTree; }

#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_B643FA2E3FBDABFE_B0232F101AD71FAF_OFFSET UNITYSDK_OFFSET(0xCA0C450)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_B643FA2E3FBDABFE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA05820)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPlanetTree_B643FA2E3FBDABFE_TypeDefinitionIndex = 15224;

	class EICPlanetTree_B643FA2E3FBDABFE : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EICPlanetTree* BC616BB28EA26010; // 0x10
		::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>* BC45E9DE8C025EBF; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_B643FA2E3FBDABFE__CTOR_OFFSET))(this);
		}

		::System::Void B0232F101AD71FAF(::miHoYo::HYG::VFXHandle A9F7604FD12BE911, ::miHoYo::HYG::EffectState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_B643FA2E3FBDABFE_B0232F101AD71FAF_OFFSET))(this, A9F7604FD12BE911, E4A1E691C4AF0F81);
		}
	};
}
