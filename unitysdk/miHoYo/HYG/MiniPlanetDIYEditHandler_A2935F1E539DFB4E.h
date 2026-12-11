#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MiniPlanetDIYEditHandler_EBBA1EC36994F7A0.h"

namespace Proto { class LittlePlanetDiySaveRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class MiniPlanetDIYEditHandler; }

#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_A2935F1E539DFB4E_A4802E101ABD4220_OFFSET UNITYSDK_OFFSET(0xA261530)
#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_A2935F1E539DFB4E_E9777B93645F86D3_OFFSET UNITYSDK_OFFSET(0xA261320)
#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_A2935F1E539DFB4E__CTOR_OFFSET UNITYSDK_OFFSET(0xA25DED0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYEditHandler_A2935F1E539DFB4E_TypeDefinitionIndex = 24303;

	class MiniPlanetDIYEditHandler_A2935F1E539DFB4E : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* AC076349D84DE1D2; // 0x10
		::System::Action* FAFC3BDBE8F7FC79; // 0x18
		::miHoYo::HYG::MiniPlanetDIYEditHandler_EBBA1EC36994F7A0 B590E32BEC5278E0; // 0x20
		::miHoYo::HYG::MiniPlanetDIYEditHandler* BC616BB28EA26010; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_A2935F1E539DFB4E__CTOR_OFFSET))(this);
		}

		::System::Void E9777B93645F86D3(::Proto::LittlePlanetDiySaveRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_A2935F1E539DFB4E_E9777B93645F86D3_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void A4802E101ABD4220()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_A2935F1E539DFB4E_A4802E101ABD4220_OFFSET))(this);
		}
	};
}
