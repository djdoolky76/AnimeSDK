#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SLOPEVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xD4C54B0)
#define MIHOYO_HYG_SLOPEVALIDATOR_ACBAFA985936781F_1_OFFSET UNITYSDK_OFFSET(0xD4C5CD0)
#define MIHOYO_HYG_SLOPEVALIDATOR_ACBAFA985936781F_OFFSET UNITYSDK_OFFSET(0xD4C4510)
#define MIHOYO_HYG_SLOPEVALIDATOR_BFF0455763E3EB66_OFFSET UNITYSDK_OFFSET(0xD4C4800)
#define MIHOYO_HYG_SLOPEVALIDATOR_EA446D3DAA467E91_OFFSET UNITYSDK_OFFSET(0xD4C49D0)
#define MIHOYO_HYG_SLOPEVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xD4C5E60)
#define MIHOYO_HYG_SLOPEVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xD4C5EF0)
#define MIHOYO_HYG_SLOPEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C60E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SlopeValidator_TypeDefinitionIndex = 18754;

	class SlopeValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::System::Int32 topPartSize; // 0x30
		::System::Int32 elevationOffset; // 0x34
		::System::Collections::Generic::List_1<::EE6B2821D8198F38>* ECFE5AB11F04B8AB; // 0x38
		::System::Collections::Generic::List_1<::EE6B2821D8198F38>* B31FA9A809244E1C; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* FBDAE61A41DD62BB; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* F5068A07BFA2E38F; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean ACBAFA985936781F(::System::Collections::Generic::List_1<::EE6B2821D8198F38>* BD998743A7AE61DB, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E8B66F5C1BEB1AAD, ::System::Byte E8CB013197080B4D, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::EE6B2821D8198F38>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::System::Byte, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR_ACBAFA985936781F_OFFSET))(this, BD998743A7AE61DB, E8B66F5C1BEB1AAD, E8CB013197080B4D, E8913F940382AB11);
		}

		::System::Boolean BFF0455763E3EB66(::System::Collections::Generic::List_1<::EE6B2821D8198F38>* BD998743A7AE61DB, ::System::Byte& E9041BEEF584D66A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::EE6B2821D8198F38>*, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR_BFF0455763E3EB66_OFFSET))(this, BD998743A7AE61DB, E9041BEEF584D66A);
		}

		::System::Boolean EA446D3DAA467E91(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR_EA446D3DAA467E91_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::Boolean ACBAFA985936781F_1(::System::Collections::Generic::List_1<::EE6B2821D8198F38>* BD998743A7AE61DB, ::System::Byte E8CB013197080B4D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::EE6B2821D8198F38>*, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR_ACBAFA985936781F_1_OFFSET))(this, BD998743A7AE61DB, E8CB013197080B4D);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLOPEVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, E8E827FE12F0E3B1, B8B6BC1DE267FBED);
		}
	};
}
