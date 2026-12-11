#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/GridEntityResolver.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class BF8A2D72801BC08B_A80B196F2AC325EC;
namespace System { class String; }

#define MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER_B3642DC7BCD53711_OFFSET UNITYSDK_OFFSET(0xD122580)
#define MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER_E25B82FF87C443EF_OFFSET UNITYSDK_OFFSET(0xD122420)
#define MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER_E58C31AE7D10FA83_OFFSET UNITYSDK_OFFSET(0xD1225B0)
#define MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD122550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PosiAndnegaPlacementAdapter_TypeDefinitionIndex = 17358;

	class PosiAndnegaPlacementAdapter : public ::miHoYo::HYG::GridEntityResolver
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::FaceDir E25B82FF87C443EF(::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::miHoYo::HYG::FaceDir(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER_E25B82FF87C443EF_OFFSET))(this, AB7C21B25274C244);
		}

		::System::String* B3642DC7BCD53711()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER_B3642DC7BCD53711_OFFSET))(this);
		}

		::System::Boolean E58C31AE7D10FA83(::BF8A2D72801BC08B_A80B196F2AC325EC* FCF34C29A677D7A9, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E8E827FE12F0E3B1, ::UnityEngine::Vector2Int F36F8A4293566C83, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::BF8A2D72801BC08B_A80B196F2AC325EC*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::UnityEngine::Vector2Int, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSIANDNEGAPLACEMENTADAPTER_E58C31AE7D10FA83_OFFSET))(this, FCF34C29A677D7A9, E8E827FE12F0E3B1, F36F8A4293566C83, B8B6BC1DE267FBED);
		}
	};
}
