#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_CSUIUTIL_FAE2EF54F455935E_B45A727780C9F080_OFFSET UNITYSDK_OFFSET(0xC313890)
#define MIHOYO_HYG_UI_CSUIUTIL_FAE2EF54F455935E__CTOR_OFFSET UNITYSDK_OFFSET(0xC2EF820)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_FAE2EF54F455935E_TypeDefinitionIndex = 12253;

	class CsUIUtil_FAE2EF54F455935E : public ::System::Object
	{
	public:
		::System::Action* B14657CECD5DC7FF; // 0x10
		::System::Action* A950445CF3CFFD70; // 0x18
		::UnityEngine::Vector3 A496E560CE9683F0; // 0x20
		::UnityEngine::Vector3 AF78CCBDE604A425; // 0x2C
		::System::UInt32 F6551991E808B202; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_FAE2EF54F455935E__CTOR_OFFSET))(this);
		}

		::System::Void B45A727780C9F080()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_FAE2EF54F455935E_B45A727780C9F080_OFFSET))(this);
		}
	};
}
