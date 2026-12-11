#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F873688A4325D5A9_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAC18930)
#define F873688A4325D5A9_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAC18860)
#define F873688A4325D5A9__CTOR_OFFSET UNITYSDK_OFFSET(0xAC18790)

inline static constexpr unsigned int F873688A4325D5A9_TypeDefinitionIndex = 4538;

class F873688A4325D5A9 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A8AB50E01C860538; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* FABC61A1AE6E0EAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F873688A4325D5A9__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F873688A4325D5A9_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F873688A4325D5A9_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
