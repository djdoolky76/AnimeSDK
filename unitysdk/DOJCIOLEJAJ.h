#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKKOBMGEEEJ.h"
#include "unitysdk/CFGELNODGHI.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }

#define DOJCIOLEJAJ_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x13B0C3D0)
#define DOJCIOLEJAJ_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x13B0C290)
#define DOJCIOLEJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0C3B0)

inline static constexpr unsigned int DOJCIOLEJAJ_TypeDefinitionIndex = 82323;

class DOJCIOLEJAJ : public ::MKKOBMGEEEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCIOLEJAJ__CTOR_OFFSET))(this);
	}

	::CFGELNODGHI PHPAFEBELHA(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> DNDEDPBHDOD)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + DOJCIOLEJAJ_PHPAFEBELHA_OFFSET))(this, DNDEDPBHDOD);
	}

	::CFGELNODGHI AAOHIACOOEL(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> JHCNJMPAMGC)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + DOJCIOLEJAJ_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
