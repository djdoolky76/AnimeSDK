#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class BF8A2D72801BC08B_FF057DF0AAD4AE6D;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlaneManager_PlaneValidateDelegate; }

#define BED246F2892DF194_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xB8B7820)
#define BED246F2892DF194_AF94F2763F659FF2_OFFSET UNITYSDK_OFFSET(0xB8B7B60)
#define BED246F2892DF194_ECE8DEE55FAE2372_OFFSET UNITYSDK_OFFSET(0xB8B7B10)
#define BED246F2892DF194_ED95DBB3AA461D29_OFFSET UNITYSDK_OFFSET(0xB8B7E80)
#define BED246F2892DF194__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B7E70)

inline static constexpr unsigned int BED246F2892DF194_TypeDefinitionIndex = 9294;

class BED246F2892DF194 : public ::System::Object
{
public:
	::BF8A2D72801BC08B_FF057DF0AAD4AE6D* B76D76BBC03018A0; // 0x10
	::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* E22C5D5B4F1B2185; // 0x18
	::System::UInt64 B6725E7F62E6825C; // 0x20

	::System::Void _ctor(::System::UInt64 BFFF39938CA4FA17, ::BF8A2D72801BC08B_FF057DF0AAD4AE6D* B01A7542BDCEC00C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::BF8A2D72801BC08B_FF057DF0AAD4AE6D*))((::PBYTE)hIl2Cpp + BED246F2892DF194__CTOR_OFFSET))(this, BFFF39938CA4FA17, B01A7542BDCEC00C);
	}

	::System::Boolean AAF6F7449369C67D(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + BED246F2892DF194_AAF6F7449369C67D_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED, A24EE5200BB558B8);
	}

	::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* ECE8DEE55FAE2372()
	{
		return ((::miHoYo::HYG::PlaneManager_PlaneValidateDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + BED246F2892DF194_ECE8DEE55FAE2372_OFFSET))(this);
	}

	::System::Void AF94F2763F659FF2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + BED246F2892DF194_AF94F2763F659FF2_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
	}

	::System::Boolean ED95DBB3AA461D29(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + BED246F2892DF194_ED95DBB3AA461D29_OFFSET))(this, BE3E6A970BCB4777);
	}
};
