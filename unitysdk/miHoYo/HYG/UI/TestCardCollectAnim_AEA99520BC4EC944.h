#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::UI { class TestCardCollectAnim_AFB79C98D29A5813; }

#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AEA99520BC4EC944_E7D0719A936DF202_OFFSET UNITYSDK_OFFSET(0xC8DAB60)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AEA99520BC4EC944__CTOR_OFFSET UNITYSDK_OFFSET(0xC8DA060)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardCollectAnim_AEA99520BC4EC944_TypeDefinitionIndex = 14762;

	class TestCardCollectAnim_AEA99520BC4EC944 : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector3>* E6F380D9A6FF6568; // 0x10
		::miHoYo::HYG::UI::TestCardCollectAnim_AFB79C98D29A5813* A49B6A725898E99C; // 0x18
		::System::Single E0C424E03A4A9709; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AEA99520BC4EC944__CTOR_OFFSET))(this);
		}

		::System::Void E7D0719A936DF202()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AEA99520BC4EC944_E7D0719A936DF202_OFFSET))(this);
		}
	};
}
