#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/GridEntityResolver.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class BF8A2D72801BC08B_A80B196F2AC325EC;
namespace System { class String; }

#define MIHOYO_HYG_LOCKFACEDIRPLACEMENTADAPTER_B3642DC7BCD53711_OFFSET UNITYSDK_OFFSET(0xB010260)
#define MIHOYO_HYG_LOCKFACEDIRPLACEMENTADAPTER_E58C31AE7D10FA83_OFFSET UNITYSDK_OFFSET(0xB0102D0)
#define MIHOYO_HYG_LOCKFACEDIRPLACEMENTADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB010220)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LockFaceDirPlacementAdapter_TypeDefinitionIndex = 5890;

	class LockFaceDirPlacementAdapter : public ::miHoYo::HYG::GridEntityResolver
	{
	public:
		::miHoYo::HYG::FaceDir lockDir; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCKFACEDIRPLACEMENTADAPTER__CTOR_OFFSET))(this);
		}

		::System::String* B3642DC7BCD53711()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCKFACEDIRPLACEMENTADAPTER_B3642DC7BCD53711_OFFSET))(this);
		}

		::System::Boolean E58C31AE7D10FA83(::BF8A2D72801BC08B_A80B196F2AC325EC* FCF34C29A677D7A9, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E8E827FE12F0E3B1, ::UnityEngine::Vector2Int F36F8A4293566C83, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::BF8A2D72801BC08B_A80B196F2AC325EC*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::UnityEngine::Vector2Int, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCKFACEDIRPLACEMENTADAPTER_E58C31AE7D10FA83_OFFSET))(this, FCF34C29A677D7A9, E8E827FE12F0E3B1, F36F8A4293566C83, B8B6BC1DE267FBED);
		}
	};
}
