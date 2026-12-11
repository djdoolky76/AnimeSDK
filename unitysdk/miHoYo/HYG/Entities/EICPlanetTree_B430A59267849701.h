#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class EICPlanetTree; }

#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_B430A59267849701_EFA0491FBF2D840F_OFFSET UNITYSDK_OFFSET(0xCA0C200)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_B430A59267849701_F6D9113DB7370D40_OFFSET UNITYSDK_OFFSET(0xCA0C3F0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_B430A59267849701__CTOR_OFFSET UNITYSDK_OFFSET(0xCA02FD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPlanetTree_B430A59267849701_TypeDefinitionIndex = 15223;

	class EICPlanetTree_B430A59267849701 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EICPlanetTree* BC616BB28EA26010; // 0x10
		::System::Int32 FC3FC2DF7AFB0C21; // 0x18
		::System::Int32 BF688A144ECE87DB; // 0x1C
		::System::UInt64 B303D24DCF1D128C; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_B430A59267849701__CTOR_OFFSET))(this);
		}

		::System::Void EFA0491FBF2D840F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_B430A59267849701_EFA0491FBF2D840F_OFFSET))(this);
		}

		::System::Void F6D9113DB7370D40()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_B430A59267849701_F6D9113DB7370D40_OFFSET))(this);
		}
	};
}
