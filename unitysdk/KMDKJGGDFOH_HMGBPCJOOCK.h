#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMFHNJOBKBM.h"
#include "unitysdk/System/Object.h"

class KMDKJGGDFOH;
namespace MoleMole { class MonoGamepadBaseList; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KMDKJGGDFOH_HMGBPCJOOCK_LPJJJFHCLLI_OFFSET UNITYSDK_OFFSET(0x17F43FA0)
#define KMDKJGGDFOH_HMGBPCJOOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F43F90)

inline static constexpr unsigned int KMDKJGGDFOH_HMGBPCJOOCK_TypeDefinitionIndex = 52832;

class KMDKJGGDFOH_HMGBPCJOOCK : public ::System::Object
{
public:
	::KMDKJGGDFOH* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::HashSet_1<::MoleMole::MonoGamepadBaseList*>* BGMJMMLEDIH; // 0x18
	::System::Int32 PAHBGDDNGIL; // 0x20
	::System::Int32 DKHIGIHBNAG; // 0x24
	::IMFHNJOBKBM BIHIFKOIDGN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_HMGBPCJOOCK__CTOR_OFFSET))(this);
	}

	::System::Void LPJJJFHCLLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_HMGBPCJOOCK_LPJJJFHCLLI_OFFSET))(this);
	}
};
