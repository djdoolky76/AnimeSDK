#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlacementValidator; }
namespace miHoYo::HYG { class PlaneManager_PlaneValidateDelegate; }

#define A278E2168C0F6C09_FC9879E11F4BFFCB_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xBE6E570)
#define A278E2168C0F6C09_FC9879E11F4BFFCB_AF94F2763F659FF2_OFFSET UNITYSDK_OFFSET(0xBE6E6F0)
#define A278E2168C0F6C09_FC9879E11F4BFFCB_ECE8DEE55FAE2372_OFFSET UNITYSDK_OFFSET(0xBE6E470)
#define A278E2168C0F6C09_FC9879E11F4BFFCB_ED95DBB3AA461D29_OFFSET UNITYSDK_OFFSET(0xBE6E480)
#define A278E2168C0F6C09_FC9879E11F4BFFCB_FED80447AA4E2BAF_OFFSET UNITYSDK_OFFSET(0xBE6A070)
#define A278E2168C0F6C09_FC9879E11F4BFFCB__CTOR_OFFSET UNITYSDK_OFFSET(0xBE67A20)

inline static constexpr unsigned int A278E2168C0F6C09_FC9879E11F4BFFCB_TypeDefinitionIndex = 10937;

class A278E2168C0F6C09_FC9879E11F4BFFCB : public ::System::Object
{
public:
	::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* E22C5D5B4F1B2185; // 0x10
	::miHoYo::HYG::PlacementValidator* EAB67515511748E9; // 0x18
	::System::Boolean A2DE5CE917CCC542; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_FC9879E11F4BFFCB__CTOR_OFFSET))(this);
	}

	::System::Void FED80447AA4E2BAF(::miHoYo::HYG::PlacementValidator* FCF34C29A677D7A9, ::System::Boolean AC9B1133BC741A0F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlacementValidator*, ::System::Boolean))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_FC9879E11F4BFFCB_FED80447AA4E2BAF_OFFSET))(this, FCF34C29A677D7A9, AC9B1133BC741A0F);
	}

	::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* ECE8DEE55FAE2372()
	{
		return ((::miHoYo::HYG::PlaneManager_PlaneValidateDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_FC9879E11F4BFFCB_ECE8DEE55FAE2372_OFFSET))(this);
	}

	::System::Boolean ED95DBB3AA461D29(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_FC9879E11F4BFFCB_ED95DBB3AA461D29_OFFSET))(this, BE3E6A970BCB4777);
	}

	::System::Boolean AAF6F7449369C67D(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_FC9879E11F4BFFCB_AAF6F7449369C67D_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED, A24EE5200BB558B8);
	}

	::System::Void AF94F2763F659FF2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + A278E2168C0F6C09_FC9879E11F4BFFCB_AF94F2763F659FF2_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
	}
};
