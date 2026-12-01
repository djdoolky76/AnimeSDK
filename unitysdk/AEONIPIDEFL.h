#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKKOBMGEEEJ.h"
#include "unitysdk/CFGELNODGHI.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }

#define AEONIPIDEFL_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x15AFE4B0)
#define AEONIPIDEFL_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x15AFE370)
#define AEONIPIDEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFE360)

inline static constexpr unsigned int AEONIPIDEFL_TypeDefinitionIndex = 46754;

class AEONIPIDEFL : public ::MKKOBMGEEEJ
{
public:
	::System::Int32 APLLEJACEPC; // 0x18

	::System::Void _ctor(::System::Int32 JKFDPAJJIAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEONIPIDEFL__CTOR_OFFSET))(this, JKFDPAJJIAP);
	}

	::CFGELNODGHI PHPAFEBELHA(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> DNDEDPBHDOD)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + AEONIPIDEFL_PHPAFEBELHA_OFFSET))(this, DNDEDPBHDOD);
	}

	::CFGELNODGHI AAOHIACOOEL(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> JHCNJMPAMGC)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + AEONIPIDEFL_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
