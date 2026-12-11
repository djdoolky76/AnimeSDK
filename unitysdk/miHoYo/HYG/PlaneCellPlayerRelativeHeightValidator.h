#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xBF39880)
#define MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xBF39850)
#define MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xBF39270)
#define MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBF39A90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneCellPlayerRelativeHeightValidator_TypeDefinitionIndex = 11164;

	class PlaneCellPlayerRelativeHeightValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* skipConfigIds; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, E8E827FE12F0E3B1, B8B6BC1DE267FBED);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLPLAYERRELATIVEHEIGHTVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}
	};
}
