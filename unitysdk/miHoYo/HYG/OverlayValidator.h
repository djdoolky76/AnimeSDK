#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF8A2D72801BC08B_FailReason.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_OVERLAYVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xC8E7390)
#define MIHOYO_HYG_OVERLAYVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xC8E7810)
#define MIHOYO_HYG_OVERLAYVALIDATOR_F609914301CE9A64_OFFSET UNITYSDK_OFFSET(0xC8E77D0)
#define MIHOYO_HYG_OVERLAYVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xC8E7940)
#define MIHOYO_HYG_OVERLAYVALIDATOR_FEAC972B65807442_OFFSET UNITYSDK_OFFSET(0xC8E7860)
#define MIHOYO_HYG_OVERLAYVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E77E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverlayValidator_TypeDefinitionIndex = 14782;

	class OverlayValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::System::Boolean CanPlaceOnOverlay; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Boolean FEAC972B65807442(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYVALIDATOR_FEAC972B65807442_OFFSET))(this, B63470F42D29D652);
		}

		::BF8A2D72801BC08B_FailReason F609914301CE9A64()
		{
			return ((::BF8A2D72801BC08B_FailReason(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYVALIDATOR_F609914301CE9A64_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}
	};
}
