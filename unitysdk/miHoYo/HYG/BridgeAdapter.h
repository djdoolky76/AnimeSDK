#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/GridEntityResolver.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class BF8A2D72801BC08B_A80B196F2AC325EC;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class AdaptiveSizeConfig; }

#define MIHOYO_HYG_BRIDGEADAPTER_B3642DC7BCD53711_OFFSET UNITYSDK_OFFSET(0xD27AE50)
#define MIHOYO_HYG_BRIDGEADAPTER_E58C31AE7D10FA83_OFFSET UNITYSDK_OFFSET(0xD27A670)
#define MIHOYO_HYG_BRIDGEADAPTER_E6EC61A02B0D85DE_OFFSET UNITYSDK_OFFSET(0xD27ABA0)
#define MIHOYO_HYG_BRIDGEADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD27AE20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BridgeAdapter_TypeDefinitionIndex = 17796;

	class BridgeAdapter : public ::miHoYo::HYG::GridEntityResolver
	{
	public:
		::miHoYo::HYG::Entities::AdaptiveSizeConfig* config; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEADAPTER__CTOR_OFFSET))(this);
		}

		::System::Boolean E58C31AE7D10FA83(::BF8A2D72801BC08B_A80B196F2AC325EC* FCF34C29A677D7A9, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E8E827FE12F0E3B1, ::UnityEngine::Vector2Int F36F8A4293566C83, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::BF8A2D72801BC08B_A80B196F2AC325EC*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::UnityEngine::Vector2Int, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEADAPTER_E58C31AE7D10FA83_OFFSET))(this, FCF34C29A677D7A9, E8E827FE12F0E3B1, F36F8A4293566C83, B8B6BC1DE267FBED);
		}

		::System::String* B3642DC7BCD53711()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEADAPTER_B3642DC7BCD53711_OFFSET))(this);
		}

		::UnityEngine::Vector2Int E6EC61A02B0D85DE(::UnityEngine::Vector2Int F36F8A4293566C83, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::System::Int32 A6ECADAD62425E48)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEADAPTER_E6EC61A02B0D85DE_OFFSET))(this, F36F8A4293566C83, AB7C21B25274C244, A6ECADAD62425E48);
		}
	};
}
