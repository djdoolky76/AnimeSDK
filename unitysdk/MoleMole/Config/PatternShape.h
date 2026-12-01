#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/PatternShape_BasePosXZType.h"
#include "unitysdk/MoleMole/Config/PatternShape_BasePosYType.h"
#include "unitysdk/MoleMole/Config/PatternShape_BaseRotXZType.h"
#include "unitysdk/MoleMole/Config/PatternShape_BaseRotYType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_PATTERNSHAPE_GETEFFECTIVEBASECENTERTARGET_OFFSET UNITYSDK_OFFSET(0x1DA5FDF0)
#define MOLEMOLE_CONFIG_PATTERNSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA5FE90)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PatternShape_TypeDefinitionIndex = 73644;

	class PatternShape : public ::System::Object
	{
	public:
		::System::String* BaseCenterTargetCustomKey; // 0x10
		::System::String* BaseAttachPoint; // 0x18
		::MoleMole::Config::PatternShape_BasePosYType BaseYType; // 0x20
		::System::Single AngleYOffset; // 0x24
		::System::Single AngleZOffset; // 0x28
		::MoleMole::Config::PatternShape_BaseRotYType BaseYRotType; // 0x2C
		::MoleMole::Config::PatternShape_BasePosXZType BaseXZType; // 0x30
		::System::Single AngleXOffset; // 0x34
		::MoleMole::Config::PatternShape_BaseRotXZType BaseXZRotType; // 0x38
		::System::Boolean LockYAxis; // 0x3C
		::System::Boolean IsAngleOffsetLocal; // 0x3D
		::System::Byte _padding0[0x2];
		::MoleMole::Config::AbilityTargetting BaseCenterTarget; // 0x40
		::System::Single CenterYOffset; // 0x44
		::System::Single CenterXOffset; // 0x48
		::System::Boolean ForceLocalAvatar; // 0x4C
		::System::Boolean LockZAxis; // 0x4D
		::System::Boolean LockXAxis; // 0x4E
		::System::Byte _padding1[0x1];
		::System::Single CenterZOffset; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PATTERNSHAPE__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::AbilityTargetting GetEffectiveBaseCenterTarget()
		{
			return ((::MoleMole::Config::AbilityTargetting(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PATTERNSHAPE_GETEFFECTIVEBASECENTERTARGET_OFFSET))(this);
		}
	};
}
