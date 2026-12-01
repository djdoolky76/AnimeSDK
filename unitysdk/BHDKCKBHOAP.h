#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKKOBMGEEEJ.h"
#include "unitysdk/CFGELNODGHI.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }

#define BHDKCKBHOAP_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x1B560550)
#define BHDKCKBHOAP_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x1B560480)
#define BHDKCKBHOAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B560530)

inline static constexpr unsigned int BHDKCKBHOAP_TypeDefinitionIndex = 87733;

class BHDKCKBHOAP : public ::MKKOBMGEEEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDKCKBHOAP__CTOR_OFFSET))(this);
	}

	::CFGELNODGHI PHPAFEBELHA(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> DNDEDPBHDOD)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + BHDKCKBHOAP_PHPAFEBELHA_OFFSET))(this, DNDEDPBHDOD);
	}

	::CFGELNODGHI AAOHIACOOEL(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> JHCNJMPAMGC)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + BHDKCKBHOAP_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
