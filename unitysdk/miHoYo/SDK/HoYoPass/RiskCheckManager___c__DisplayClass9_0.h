#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace MiHoYo::SDK::HoYoPass { class RiskCheckManager; }
namespace MiHoYo::SDK::PC::OS { class GeetestV4Model; }
namespace System { class String; }

#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CREATERISKCHECK_B__0_OFFSET UNITYSDK_OFFSET(0x13E42CF0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CREATERISKCHECK_B__1_OFFSET UNITYSDK_OFFSET(0x13E43090)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CREATERISKCHECK_B__2_OFFSET UNITYSDK_OFFSET(0x13E430E0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E42B50)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int RiskCheckManager___c__DisplayClass9_0_TypeDefinitionIndex = 43953;

	class RiskCheckManager___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::GeetestV4Model* aigisParams; // 0x10
		::MiHoYo::SDK::HoYoPass::RiskCheckManager* __4__this; // 0x18
		::MiHoYo::SDK::Web* geetestV4Web; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateRiskCheck_b__0(::MiHoYo::SDK::Web* BAB21A90D9E70EC9)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CREATERISKCHECK_B__0_OFFSET))(this, BAB21A90D9E70EC9);
		}

		::System::Void _CreateRiskCheck_b__1(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CREATERISKCHECK_B__1_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void _CreateRiskCheck_b__2(::MiHoYo::SDK::Web* BEAB263367AE2082, ::System::String* F5A00129B31EBC0C, ::System::Int32 A24737F408AC5048, ::System::String* F09C4FCB7F1F4F7F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER___C__DISPLAYCLASS9_0__CREATERISKCHECK_B__2_OFFSET))(this, BEAB263367AE2082, F5A00129B31EBC0C, A24737F408AC5048, F09C4FCB7F1F4F7F);
		}
	};
}
