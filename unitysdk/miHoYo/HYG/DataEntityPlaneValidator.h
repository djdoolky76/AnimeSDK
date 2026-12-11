#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class PlaneTagSelector;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_B855776383B60909_OFFSET UNITYSDK_OFFSET(0xA20A390)
#define MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_E3856EF68DF365AB_OFFSET UNITYSDK_OFFSET(0xA20A5A0)
#define MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xA20A530)
#define MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_F5A5D92F98DCD3AB_OFFSET UNITYSDK_OFFSET(0xA20A270)
#define MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_FA20D6F5AFDD822E_OFFSET UNITYSDK_OFFSET(0xA20A920)
#define MIHOYO_HYG_DATAENTITYPLANEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA20A8D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DataEntityPlaneValidator_TypeDefinitionIndex = 24196;

	class DataEntityPlaneValidator : public ::miHoYo::HYG::PlacementValidator
	{
	public:
		::PlaneTagSelector* tagSelector; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATAENTITYPLANEVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void F5A5D92F98DCD3AB(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E8C9DB7625D3B2CC, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_F5A5D92F98DCD3AB_OFFSET))(this, F6F32CF7A4B970B5, E8C9DB7625D3B2CC, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::Boolean B855776383B60909(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_B855776383B60909_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Void E3856EF68DF365AB(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_E3856EF68DF365AB_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::Boolean FA20D6F5AFDD822E(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATAENTITYPLANEVALIDATOR_FA20D6F5AFDD822E_OFFSET))(this, BE3E6A970BCB4777);
		}
	};
}
