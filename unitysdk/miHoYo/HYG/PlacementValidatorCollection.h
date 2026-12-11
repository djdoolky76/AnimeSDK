#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_CollectionLogicalOperation.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_B21B8D629BE0421F_OFFSET UNITYSDK_OFFSET(0xA381570)
#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_B855776383B60909_OFFSET UNITYSDK_OFFSET(0xA381160)
#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_E3856EF68DF365AB_OFFSET UNITYSDK_OFFSET(0xA380BC0)
#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xA380830)
#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_F5A5D92F98DCD3AB_OFFSET UNITYSDK_OFFSET(0xA381850)
#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_FA20D6F5AFDD822E_OFFSET UNITYSDK_OFFSET(0xA381580)
#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_FBF71DE25A97A2EF_OFFSET UNITYSDK_OFFSET(0xA380690)
#define MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA380AF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementValidatorCollection_TypeDefinitionIndex = 24671;

	class PlacementValidatorCollection : public ::miHoYo::HYG::PlacementValidator
	{
	public:
		::miHoYo::HYG::PlacementValidator_CollectionLogicalOperation logicalOperation; // 0x30
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::PlacementValidator*>* validators; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Single FBF71DE25A97A2EF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_FBF71DE25A97A2EF_OFFSET))(this);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Void E3856EF68DF365AB(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_E3856EF68DF365AB_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::Boolean B855776383B60909(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_B855776383B60909_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::Void B21B8D629BE0421F(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_B21B8D629BE0421F_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean FA20D6F5AFDD822E(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_FA20D6F5AFDD822E_OFFSET))(this, BE3E6A970BCB4777);
		}

		::System::Void F5A5D92F98DCD3AB(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E8C9DB7625D3B2CC, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTVALIDATORCOLLECTION_F5A5D92F98DCD3AB_OFFSET))(this, F6F32CF7A4B970B5, E8C9DB7625D3B2CC, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}
	};
}
