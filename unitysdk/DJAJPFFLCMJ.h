#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/System/Object.h"

class CNCEDJHGFGO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DJAJPFFLCMJ_AKDEJABDPGG_OFFSET UNITYSDK_OFFSET(0x176605D0)
#define DJAJPFFLCMJ_DFLGFBBEPDF_OFFSET UNITYSDK_OFFSET(0x176608F0)
#define DJAJPFFLCMJ_EHCLDHEIMGC_OFFSET UNITYSDK_OFFSET(0x176606E0)
#define DJAJPFFLCMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17660540)

inline static constexpr unsigned int DJAJPFFLCMJ_TypeDefinitionIndex = 84103;

class DJAJPFFLCMJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AbilityTargetting, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*>* FODOFIJFJLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAJPFFLCMJ__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* AKDEJABDPGG(::MoleMole::Config::AbilityTargetting LEBMJIHKKGO)
	{
		return ((::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*(*)(::PVOID, ::MoleMole::Config::AbilityTargetting))((::PBYTE)hIl2Cpp + DJAJPFFLCMJ_AKDEJABDPGG_OFFSET))(this, LEBMJIHKKGO);
	}

	::System::Void EHCLDHEIMGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAJPFFLCMJ_EHCLDHEIMGC_OFFSET))(this);
	}

	::System::Void DFLGFBBEPDF(::MoleMole::Config::AbilityTargetting LEBMJIHKKGO, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* LLHAMFBADLD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AbilityTargetting, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*))((::PBYTE)hIl2Cpp + DJAJPFFLCMJ_DFLGFBBEPDF_OFFSET))(this, LEBMJIHKKGO, LLHAMFBADLD);
	}
};
