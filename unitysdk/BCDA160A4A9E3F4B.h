#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F5F6072C905044A1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/F1F685904B0FA58E.h"

class BFEE1946D05663B1;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }

#define BCDA160A4A9E3F4B_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD3EA6E0)
#define BCDA160A4A9E3F4B_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD3EA600)
#define BCDA160A4A9E3F4B_BFA3CCC65189FC9A_OFFSET UNITYSDK_OFFSET(0xD3EA450)
#define BCDA160A4A9E3F4B_ED6F69CB4F362A75_OFFSET UNITYSDK_OFFSET(0xD3EA6F0)
#define BCDA160A4A9E3F4B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD3EA910)
#define BCDA160A4A9E3F4B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD3EA610)
#define BCDA160A4A9E3F4B__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EA3E0)

inline static constexpr unsigned int BCDA160A4A9E3F4B_TypeDefinitionIndex = 18359;

class BCDA160A4A9E3F4B : public ::F5F6072C905044A1
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::StateAnimData*>* E5FE59370EDE3D93; // 0xB0
	::BFEE1946D05663B1* A4A5C75172D57FF6; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDA160A4A9E3F4B__CTOR_OFFSET))(this);
	}

	::System::Void BFA3CCC65189FC9A(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* F799BB238A8E16CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*))((::PBYTE)hIl2Cpp + BCDA160A4A9E3F4B_BFA3CCC65189FC9A_OFFSET))(this, F799BB238A8E16CF);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDA160A4A9E3F4B_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDA160A4A9E3F4B_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDA160A4A9E3F4B_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void ED6F69CB4F362A75(::F1F685904B0FA58E F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::F1F685904B0FA58E))((::PBYTE)hIl2Cpp + BCDA160A4A9E3F4B_ED6F69CB4F362A75_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDA160A4A9E3F4B_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
