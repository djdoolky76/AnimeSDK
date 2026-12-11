#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AbstractBindingPointRegularization.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class CommonBindingPoint; }

#define MIHOYO_HYG_COMMONBINDINGPOINTREGULARIZATION_TRYMATCH_OFFSET UNITYSDK_OFFSET(0x8B9FFD0)
#define MIHOYO_HYG_COMMONBINDINGPOINTREGULARIZATION__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA0230)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CommonBindingPointRegularization_TypeDefinitionIndex = 20700;

	class CommonBindingPointRegularization : public ::miHoYo::HYG::AbstractBindingPointRegularization
	{
	public:
		::miHoYo::HYG::CommonBindingPointTag tag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMMONBINDINGPOINTREGULARIZATION__CTOR_OFFSET))(this);
		}

		::System::Boolean TryMatch(::UnityEngine::GameObject* BE688BEEBC74A929, ::miHoYo::HYG::CommonBindingPoint*& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::miHoYo::HYG::CommonBindingPoint*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMMONBINDINGPOINTREGULARIZATION_TRYMATCH_OFFSET))(this, BE688BEEBC74A929, F9EF1CDB5AE4F0DF);
		}
	};
}
