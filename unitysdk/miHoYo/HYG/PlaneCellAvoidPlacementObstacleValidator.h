#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0x8D29360)
#define MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0x8D29570)
#define MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_F6101F3B0C84B319_OFFSET UNITYSDK_OFFSET(0x8D28D00)
#define MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0x8D28510)
#define MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D29310)
#define MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8D284E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneCellAvoidPlacementObstacleValidator_TypeDefinitionIndex = 21042;

	class PlaneCellAvoidPlacementObstacleValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_EB65BCB11228F9DA()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PlaneCellAvoidPlacementObstacleValidator_TypeDefinitionIndex)->GetStaticField(0x7C60, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR__CCTOR_OFFSET))();
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, E8E827FE12F0E3B1, B8B6BC1DE267FBED);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::Void F6101F3B0C84B319(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E8E827FE12F0E3B1, ::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_F6101F3B0C84B319_OFFSET))(this, E8E827FE12F0E3B1, BE3E6A970BCB4777);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLAVOIDPLACEMENTOBSTACLEVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}
	};
}
