#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define A2207D2399007697_F378EC481135CB0A_OFFSET UNITYSDK_OFFSET(0xCF0B110)
#define A2207D2399007697_FAFEBCB80D6BC1AF_OFFSET UNITYSDK_OFFSET(0xCF0AF40)

inline static constexpr unsigned int A2207D2399007697_TypeDefinitionIndex = 16776;

class A2207D2399007697 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* FAFEBCB80D6BC1AF(::miHoYo::HYG::ExcelData::BIdCfg A8BA3DF72DCA74F3)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + A2207D2399007697_FAFEBCB80D6BC1AF_OFFSET))(A8BA3DF72DCA74F3);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F378EC481135CB0A(::miHoYo::HYG::ExcelData::BIdCfg A8BA3DF72DCA74F3)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + A2207D2399007697_F378EC481135CB0A_OFFSET))(A8BA3DF72DCA74F3);
	}
};
