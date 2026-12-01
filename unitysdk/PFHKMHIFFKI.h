#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHGJKCHFGMP.h"

class AJDNFEJLAOG;
namespace MoleMole::Config { class ConfigUIStartFunctionNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PFHKMHIFFKI_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x18768880)
#define PFHKMHIFFKI__CTOR_OFFSET UNITYSDK_OFFSET(0x18768800)

inline static constexpr unsigned int PFHKMHIFFKI_TypeDefinitionIndex = 86332;

class PFHKMHIFFKI : public ::PHGJKCHFGMP
{
public:
	// static const ::System::Int32 ICPAOHONJKH = -0x1; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* KOMNLIONEBJ; // 0x18

	::System::Void _ctor(::AJDNFEJLAOG* ODLNPKLEJEJ, ::MoleMole::Config::ConfigUIStartFunctionNode* KFFPANDDIPD)
	{
		return ((::System::Void(*)(::PVOID, ::AJDNFEJLAOG*, ::MoleMole::Config::ConfigUIStartFunctionNode*))((::PBYTE)hIl2Cpp + PFHKMHIFFKI__CTOR_OFFSET))(this, ODLNPKLEJEJ, KFFPANDDIPD);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHKMHIFFKI_KEEAOKKEBJL_OFFSET))(this);
	}
};
