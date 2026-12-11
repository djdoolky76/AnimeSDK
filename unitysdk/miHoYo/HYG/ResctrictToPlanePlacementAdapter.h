#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/GridEntityResolver.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class BF8A2D72801BC08B_A80B196F2AC325EC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_B3642DC7BCD53711_OFFSET UNITYSDK_OFFSET(0xA807B40)
#define MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_E58C31AE7D10FA83_OFFSET UNITYSDK_OFFSET(0xA807540)
#define MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA8074D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResctrictToPlanePlacementAdapter_TypeDefinitionIndex = 3062;

	class ResctrictToPlanePlacementAdapter : public ::miHoYo::HYG::GridEntityResolver
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* A47EFB6E76CFF037; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER__CTOR_OFFSET))(this);
		}

		::System::Boolean E58C31AE7D10FA83(::BF8A2D72801BC08B_A80B196F2AC325EC* FCF34C29A677D7A9, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E8E827FE12F0E3B1, ::UnityEngine::Vector2Int F36F8A4293566C83, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::BF8A2D72801BC08B_A80B196F2AC325EC*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::UnityEngine::Vector2Int, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_E58C31AE7D10FA83_OFFSET))(this, FCF34C29A677D7A9, E8E827FE12F0E3B1, F36F8A4293566C83, B8B6BC1DE267FBED);
		}

		::System::String* B3642DC7BCD53711()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_B3642DC7BCD53711_OFFSET))(this);
		}
	};
}
