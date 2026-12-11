#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace miHoYo::HYG { class PlaneManager_PlaneValidateDelegate; }

#define MIHOYO_HYG_PLACEMENTVALIDATOR_A6CBFD8D2BFFCD2C_OFFSET UNITYSDK_OFFSET(0x85B29F0)
#define MIHOYO_HYG_PLACEMENTVALIDATOR_B21B8D629BE0421F_OFFSET UNITYSDK_OFFSET(0x85B29D0)
#define MIHOYO_HYG_PLACEMENTVALIDATOR_BA0125331DD80315_OFFSET UNITYSDK_OFFSET(0x85B2A90)
#define MIHOYO_HYG_PLACEMENTVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0x85B29C0)
#define MIHOYO_HYG_PLACEMENTVALIDATOR_FBF71DE25A97A2EF_OFFSET UNITYSDK_OFFSET(0x85B29E0)
#define MIHOYO_HYG_PLACEMENTVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x85B2AE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementValidator_TypeDefinitionIndex = 125;

	class PlacementValidator : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::System::Single _performenceCost; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* AF7B747AF8006FA7; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Void B21B8D629BE0421F(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATOR_B21B8D629BE0421F_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single FBF71DE25A97A2EF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATOR_FBF71DE25A97A2EF_OFFSET))(this);
		}

		::System::Void A6CBFD8D2BFFCD2C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATOR_A6CBFD8D2BFFCD2C_OFFSET))(this);
		}

		::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* BA0125331DD80315()
		{
			return ((::miHoYo::HYG::PlaneManager_PlaneValidateDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATOR_BA0125331DD80315_OFFSET))(this);
		}
	};
}
