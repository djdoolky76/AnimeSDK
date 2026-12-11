#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CarpetPlacementConfig; }

#define MIHOYO_HYG_ENTITYONCARPETVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xAC90DC0)
#define MIHOYO_HYG_ENTITYONCARPETVALIDATOR_E7A04264F2FEFD2E_OFFSET UNITYSDK_OFFSET(0xAC91550)
#define MIHOYO_HYG_ENTITYONCARPETVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xAC91350)
#define MIHOYO_HYG_ENTITYONCARPETVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xAC91710)
#define MIHOYO_HYG_ENTITYONCARPETVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAC90D90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityOnCarpetValidator_TypeDefinitionIndex = 4765;

	class EntityOnCarpetValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::miHoYo::HYG::CarpetPlacementConfig* placementConfig; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYONCARPETVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYONCARPETVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYONCARPETVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYONCARPETVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}

		::System::String* E7A04264F2FEFD2E(::System::Collections::Generic::List_1<::System::UInt32>* E35136D3F9C59332)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYONCARPETVALIDATOR_E7A04264F2FEFD2E_OFFSET))(this, E35136D3F9C59332);
		}
	};
}
