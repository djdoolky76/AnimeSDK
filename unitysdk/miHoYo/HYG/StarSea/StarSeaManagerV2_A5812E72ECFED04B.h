#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_A5812E72ECFED04B_A3A5185C76369563_OFFSET UNITYSDK_OFFSET(0xCD68760)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_A5812E72ECFED04B__CTOR_OFFSET UNITYSDK_OFFSET(0xCD61240)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_A5812E72ECFED04B_TypeDefinitionIndex = 16177;

	class StarSeaManagerV2_A5812E72ECFED04B : public ::System::Object
	{
	public:
		::miHoYo::HYG::StarSea::StarSeaManagerV2* BC616BB28EA26010; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A81F93200F0D774C; // 0x18
		::miHoYo::HYG::Entities::Entity F084B271696D7121; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_A5812E72ECFED04B__CTOR_OFFSET))(this);
		}

		::System::Void A3A5185C76369563()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_A5812E72ECFED04B_A3A5185C76369563_OFFSET))(this);
		}
	};
}
