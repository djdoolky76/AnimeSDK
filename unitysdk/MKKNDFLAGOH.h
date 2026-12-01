#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKKNDFLAGOH_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x15D6E470)
#define MKKNDFLAGOH_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x15D6E5B0)
#define MKKNDFLAGOH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6E540)

inline static constexpr unsigned int MKKNDFLAGOH_TypeDefinitionIndex = 81406;

class MKKNDFLAGOH : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* DIKMBKDBKFN; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKNDFLAGOH__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKNDFLAGOH_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKNDFLAGOH_DMCMALDCCNL_OFFSET))(this);
	}
};
