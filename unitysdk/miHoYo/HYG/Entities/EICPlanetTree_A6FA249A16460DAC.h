#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG::Entities { class EICPlanetTree; }

#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_A6FA249A16460DAC_B39389C875AE14B5_OFFSET UNITYSDK_OFFSET(0xCA0BA40)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_A6FA249A16460DAC__CTOR_OFFSET UNITYSDK_OFFSET(0xCA02AE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPlanetTree_A6FA249A16460DAC_TypeDefinitionIndex = 15222;

	class EICPlanetTree_A6FA249A16460DAC : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EICPlanetTree* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Entities::Entity B18173C181BA5435; // 0x18
		::System::Int32 FC3FC2DF7AFB0C21; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_A6FA249A16460DAC__CTOR_OFFSET))(this);
		}

		::System::Void B39389C875AE14B5(::miHoYo::HYG::ATL::ATLEndInfo A196CEEDD1D3220D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_A6FA249A16460DAC_B39389C875AE14B5_OFFSET))(this, A196CEEDD1D3220D);
		}
	};
}
