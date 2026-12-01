#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKBIMAHBCLL.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_FGNGANCIMHL_BHICLMDOMBF_OFFSET UNITYSDK_OFFSET(0x1305C820)
#define HKLGMDKJBJG_FGNGANCIMHL_JDGIHAFINBI_OFFSET UNITYSDK_OFFSET(0x1305C8D0)
#define HKLGMDKJBJG_FGNGANCIMHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1305C810)

inline static constexpr unsigned int HKLGMDKJBJG_FGNGANCIMHL_TypeDefinitionIndex = 90808;

class HKLGMDKJBJG_FGNGANCIMHL : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::JKBIMAHBCLL>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FGNGANCIMHL__CTOR_OFFSET))(this);
	}

	::System::Void BHICLMDOMBF(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FGNGANCIMHL_BHICLMDOMBF_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void JDGIHAFINBI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FGNGANCIMHL_JDGIHAFINBI_OFFSET))(this, BCEPDKEODDN);
	}
};
