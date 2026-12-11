#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B9C5BE42F15E0D14_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xC401800)
#define B9C5BE42F15E0D14_AA5D81D6AE56A87A_OFFSET UNITYSDK_OFFSET(0xC402540)
#define B9C5BE42F15E0D14_B1FDFE86EE9E0B31_OFFSET UNITYSDK_OFFSET(0xC4023F0)
#define B9C5BE42F15E0D14_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC402180)
#define B9C5BE42F15E0D14_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC402680)
#define B9C5BE42F15E0D14__CTOR_OFFSET UNITYSDK_OFFSET(0xC4017F0)

inline static constexpr unsigned int B9C5BE42F15E0D14_TypeDefinitionIndex = 12784;

class B9C5BE42F15E0D14 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*>* E5CB0B810257B708; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::UInt32>*>* AD9AEBD57B09B946; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9C5BE42F15E0D14__CTOR_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9C5BE42F15E0D14_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9C5BE42F15E0D14_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean B1FDFE86EE9E0B31(::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*& EDE0705E92E3736C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + B9C5BE42F15E0D14_B1FDFE86EE9E0B31_OFFSET))(this, AE3EDE2EB4DC8564, EDE0705E92E3736C);
	}

	::System::Boolean AA5D81D6AE56A87A(::System::String* F061CD545F8D97CC, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*& EDE0705E92E3736C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + B9C5BE42F15E0D14_AA5D81D6AE56A87A_OFFSET))(this, F061CD545F8D97CC, EDE0705E92E3736C);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9C5BE42F15E0D14_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
