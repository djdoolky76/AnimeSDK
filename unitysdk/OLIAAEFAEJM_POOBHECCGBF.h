#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DHNPKLOFNMO;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_POOBHECCGBF_IDLEJLBDANE_OFFSET UNITYSDK_OFFSET(0x14A65190)
#define OLIAAEFAEJM_POOBHECCGBF_ILJOCHBGJAA_OFFSET UNITYSDK_OFFSET(0x14A65010)
#define OLIAAEFAEJM_POOBHECCGBF__CTOR_OFFSET UNITYSDK_OFFSET(0x14A65000)

inline static constexpr unsigned int OLIAAEFAEJM_POOBHECCGBF_TypeDefinitionIndex = 71128;

class OLIAAEFAEJM_POOBHECCGBF : public ::System::Object
{
public:
	::System::Action_1<::DHNPKLOFNMO*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_POOBHECCGBF__CTOR_OFFSET))(this);
	}

	::System::Void ILJOCHBGJAA(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_POOBHECCGBF_ILJOCHBGJAA_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void IDLEJLBDANE(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_POOBHECCGBF_IDLEJLBDANE_OFFSET))(this, MGGDCJKMBEP);
	}
};
