#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0x8AB5D90)
#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_B8A2F60D97A651EC_OFFSET UNITYSDK_OFFSET(0x8AB4F80)
#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_E2B2124059D2A8CE_OFFSET UNITYSDK_OFFSET(0x8AB5B20)
#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_E7A04264F2FEFD2E_OFFSET UNITYSDK_OFFSET(0x8AB5960)
#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_ECC707FA2D1E0507_OFFSET UNITYSDK_OFFSET(0x8AB5640)
#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0x8AB54C0)
#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0x8AB4980)
#define MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8AB5C40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExtendedBoundsValidator_TypeDefinitionIndex = 20395;

	class ExtendedBoundsValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::System::Boolean UseSeparateBoundaries; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 UnifiedExtendDistance; // 0x34
		::System::UInt32 LeftExtendDistance; // 0x38
		::System::UInt32 RightExtendDistance; // 0x3C
		::System::UInt32 TopExtendDistance; // 0x40
		::System::UInt32 BottomExtendDistance; // 0x44
		::System::Collections::Generic::List_1<::System::UInt32>* ForbiddenConfigIDs; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* ForbiddenTypes; // 0x50
		::System::Collections::Generic::List_1<::System::UInt32>* ExcludeConfigIDs; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E2C255D52976471A; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Void E2B2124059D2A8CE(::System::Int32& AABBCBE218630768, ::System::Int32& E5C20645549DD3EF, ::System::Int32& A9456DC439689781, ::System::Int32& FC086B053399CF34, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_E2B2124059D2A8CE_OFFSET))(this, AABBCBE218630768, E5C20645549DD3EF, A9456DC439689781, FC086B053399CF34, AB7C21B25274C244);
		}

		::System::String* ECC707FA2D1E0507()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_ECC707FA2D1E0507_OFFSET))(this);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* B8A2F60D97A651EC(::CellRect F78AF10B856D0134, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::CellRect, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_B8A2F60D97A651EC_OFFSET))(this, F78AF10B856D0134, AB7C21B25274C244);
		}

		::System::String* E7A04264F2FEFD2E(::System::Collections::Generic::List_1<::System::UInt32>* E35136D3F9C59332)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENDEDBOUNDSVALIDATOR_E7A04264F2FEFD2E_OFFSET))(this, E35136D3F9C59332);
		}
	};
}
