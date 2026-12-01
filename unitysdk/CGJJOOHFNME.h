#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ComicScreenInfo; }

#define CGJJOOHFNME_COMPARE_OFFSET UNITYSDK_OFFSET(0x174ABF50)
#define CGJJOOHFNME__CTOR_OFFSET UNITYSDK_OFFSET(0x174ABFD0)

inline static constexpr unsigned int CGJJOOHFNME_TypeDefinitionIndex = 87706;

class CGJJOOHFNME : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJJOOHFNME__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::MoleMole::ComicScreenInfo* HNFMKOHCIIP, ::MoleMole::ComicScreenInfo* KKHCEHCMEAH)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::ComicScreenInfo*, ::MoleMole::ComicScreenInfo*))((::PBYTE)hIl2Cpp + CGJJOOHFNME_COMPARE_OFFSET))(this, HNFMKOHCIIP, KKHCEHCMEAH);
	}
};
