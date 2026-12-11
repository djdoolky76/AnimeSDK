#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarSea { class StarSeaNPCReact; }
namespace miHoYo::HYG::StarSea { class StarSeaNPCReactItem; }

#define AE91B56FE04CDB35_B364550261E46072_OFFSET UNITYSDK_OFFSET(0xACAD370)
#define AE91B56FE04CDB35_B7778E6DB71217ED_OFFSET UNITYSDK_OFFSET(0xACACA90)
#define AE91B56FE04CDB35_E1FA0DACE7DA43A9_OFFSET UNITYSDK_OFFSET(0xACAC980)
#define AE91B56FE04CDB35_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xACAD6B0)
#define AE91B56FE04CDB35_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xACAD2D0)
#define AE91B56FE04CDB35__CTOR_OFFSET UNITYSDK_OFFSET(0xACAD6A0)

inline static constexpr unsigned int AE91B56FE04CDB35_TypeDefinitionIndex = 4824;

class AE91B56FE04CDB35 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* BCE023C2063690CF; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>*>* BF13734B99B92263; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35__CTOR_OFFSET))(this);
	}

	::System::Boolean E1FA0DACE7DA43A9(::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::System::Collections::Generic::List_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>*& A4EC6BB9DFA89506)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>*&))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_E1FA0DACE7DA43A9_OFFSET))(this, F4C97698A8FFE5EC, A4EC6BB9DFA89506);
	}

	::System::Void B7778E6DB71217ED(::miHoYo::HYG::StarSea::StarSeaNPCReact* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::StarSea::StarSeaNPCReact*))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_B7778E6DB71217ED_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B364550261E46072(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_B364550261E46072_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
