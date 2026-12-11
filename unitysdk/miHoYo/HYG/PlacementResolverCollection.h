#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PlacementResolver.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class BF8A2D72801BC08B_A80B196F2AC325EC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION_B03059F724422951_1_OFFSET UNITYSDK_OFFSET(0xABCCE20)
#define MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION_B03059F724422951_OFFSET UNITYSDK_OFFSET(0xABCCA10)
#define MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION_B3642DC7BCD53711_OFFSET UNITYSDK_OFFSET(0xABCD210)
#define MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xABCD460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementResolverCollection_TypeDefinitionIndex = 4442;

	class PlacementResolverCollection : public ::miHoYo::HYG::PlacementResolver
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::PlacementResolver*>* resolvers; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Boolean B03059F724422951(::BF8A2D72801BC08B_A80B196F2AC325EC* FCF34C29A677D7A9, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& F6F32CF7A4B970B5, ::UnityEngine::Vector2Int F36F8A4293566C83, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::BF8A2D72801BC08B_A80B196F2AC325EC*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::UnityEngine::Vector2Int, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION_B03059F724422951_OFFSET))(this, FCF34C29A677D7A9, F6F32CF7A4B970B5, F36F8A4293566C83, B8B6BC1DE267FBED);
		}

		::System::Boolean B03059F724422951_1(::BF8A2D72801BC08B_A80B196F2AC325EC* FCF34C29A677D7A9, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::BF8A2D72801BC08B_A80B196F2AC325EC*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION_B03059F724422951_1_OFFSET))(this, FCF34C29A677D7A9, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}

		::System::String* B3642DC7BCD53711()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTRESOLVERCOLLECTION_B3642DC7BCD53711_OFFSET))(this);
		}
	};
}
