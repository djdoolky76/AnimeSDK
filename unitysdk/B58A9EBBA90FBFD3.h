#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/NavmeshAreaType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class AtlCostAreaShapeData; }
namespace miHoYo::HYG::Entities { class AtlNavmeshCostAreaEntry; }

#define B58A9EBBA90FBFD3_B7778E6DB71217ED_OFFSET UNITYSDK_OFFSET(0x8667390)
#define B58A9EBBA90FBFD3_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8667780)
#define B58A9EBBA90FBFD3_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0x8667160)
#define B58A9EBBA90FBFD3_F9965F638DE227AC_OFFSET UNITYSDK_OFFSET(0x86672E0)
#define B58A9EBBA90FBFD3_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x86676E0)
#define B58A9EBBA90FBFD3__CTOR_OFFSET UNITYSDK_OFFSET(0x86672D0)

inline static constexpr unsigned int B58A9EBBA90FBFD3_TypeDefinitionIndex = 355;

class B58A9EBBA90FBFD3 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::AtlNavmeshCostAreaEntry*>* BDB3B45BFC61842A; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::AtlNavmeshCostAreaEntry*>* E9F57CBD9086B6D8; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B58A9EBBA90FBFD3__CTOR_OFFSET))(this);
	}

	::System::Boolean F04553578D6717FA(::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::AvatarShapType F0A924E90848D284, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::AvatarShapType, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*&))((::PBYTE)hIl2Cpp + B58A9EBBA90FBFD3_F04553578D6717FA_OFFSET))(this, AE3EDE2EB4DC8564, F0A924E90848D284, AB86B43DFE29D347);
	}

	static ::System::Boolean F9965F638DE227AC(::miHoYo::HYG::NavmeshAreaType A61B5925AC0DC326)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::NavmeshAreaType))((::PBYTE)hIl2Cpp + B58A9EBBA90FBFD3_F9965F638DE227AC_OFFSET))(A61B5925AC0DC326);
	}

	::System::Void B7778E6DB71217ED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B58A9EBBA90FBFD3_B7778E6DB71217ED_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B58A9EBBA90FBFD3_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B58A9EBBA90FBFD3_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
