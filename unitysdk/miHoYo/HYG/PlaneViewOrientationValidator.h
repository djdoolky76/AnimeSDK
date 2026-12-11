#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CompareUtil_CompareOperator.h"
#include "unitysdk/miHoYo/HYG/PlaneValidator.h"

namespace System { class String; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANEVIEWORIENTATIONVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0x85913C0)
#define MIHOYO_HYG_PLANEVIEWORIENTATIONVALIDATOR_FA20D6F5AFDD822E_OFFSET UNITYSDK_OFFSET(0x8591480)
#define MIHOYO_HYG_PLANEVIEWORIENTATIONVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8591A90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneViewOrientationValidator_TypeDefinitionIndex = 37;

	class PlaneViewOrientationValidator : public ::miHoYo::HYG::PlaneValidator
	{
	public:
		::CompareUtil_CompareOperator compareOperator; // 0x30
		::System::UInt32 targetAngle; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEVIEWORIENTATIONVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEVIEWORIENTATIONVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Boolean FA20D6F5AFDD822E(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEVIEWORIENTATIONVALIDATOR_FA20D6F5AFDD822E_OFFSET))(this, BE3E6A970BCB4777);
		}
	};
}
