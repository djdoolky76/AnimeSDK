#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class HoldingFoodConfig; }

#define F745435C7B020558_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA6F3400)
#define F745435C7B020558_F21BA7102D87467A_OFFSET UNITYSDK_OFFSET(0xA6F3260)
#define F745435C7B020558_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA6F3350)
#define F745435C7B020558__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F3200)

inline static constexpr unsigned int F745435C7B020558_TypeDefinitionIndex = 25783;

class F745435C7B020558 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* AFA57171CC62AECC; // 0x0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::HoldingFoodConfig*>* EA9578420F860B82; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F745435C7B020558__CTOR_OFFSET))(this);
	}

	::System::Boolean F21BA7102D87467A(::miHoYo::HYG::GameplayTags::GameplayTag E5A3D351B5A5FAB0, ::miHoYo::HYG::Entities::HoldingFoodConfig*& F6CB2EDC43CF226A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::HoldingFoodConfig*&))((::PBYTE)hIl2Cpp + F745435C7B020558_F21BA7102D87467A_OFFSET))(this, E5A3D351B5A5FAB0, F6CB2EDC43CF226A);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F745435C7B020558_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F745435C7B020558_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
