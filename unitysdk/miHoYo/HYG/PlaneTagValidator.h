#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_SingleLogicalOperation.h"
#include "unitysdk/miHoYo/HYG/PlaneValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class PlaneTagSelector;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANETAGVALIDATOR_B0B333D9E2D2CD80_OFFSET UNITYSDK_OFFSET(0xB001F50)
#define MIHOYO_HYG_PLANETAGVALIDATOR_E3856EF68DF365AB_OFFSET UNITYSDK_OFFSET(0xB002230)
#define MIHOYO_HYG_PLANETAGVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xB0025B0)
#define MIHOYO_HYG_PLANETAGVALIDATOR_FA20D6F5AFDD822E_OFFSET UNITYSDK_OFFSET(0xB002010)
#define MIHOYO_HYG_PLANETAGVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB001FC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneTagValidator_TypeDefinitionIndex = 5861;

	class PlaneTagValidator : public ::miHoYo::HYG::PlaneValidator
	{
	public:
		::miHoYo::HYG::PlacementValidator_SingleLogicalOperation logicalOperation; // 0x30
		::System::Byte _padding0[0x4];
		::PlaneTagSelector* tagSelector; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETAGVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void B0B333D9E2D2CD80(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper BB578268137759BE, ::System::Collections::Generic::List_1<::System::Object*>* E69A57FE9294A46A, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F F2529F2A3B190D25, ::System::Boolean AB3BFA0B2253C364)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETAGVALIDATOR_B0B333D9E2D2CD80_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::System::Boolean FA20D6F5AFDD822E(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETAGVALIDATOR_FA20D6F5AFDD822E_OFFSET))(this, BE3E6A970BCB4777);
		}

		::System::Void E3856EF68DF365AB(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETAGVALIDATOR_E3856EF68DF365AB_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETAGVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}
	};
}
