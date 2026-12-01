#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKKOBMGEEEJ.h"
#include "unitysdk/CFGELNODGHI.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }

#define ALGKPNJEMME_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x14C49C20)
#define ALGKPNJEMME_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x14C49A40)
#define ALGKPNJEMME__CTOR_OFFSET UNITYSDK_OFFSET(0x14C49C00)

inline static constexpr unsigned int ALGKPNJEMME_TypeDefinitionIndex = 92550;

class ALGKPNJEMME : public ::MKKOBMGEEEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGKPNJEMME__CTOR_OFFSET))(this);
	}

	::CFGELNODGHI PHPAFEBELHA(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> DNDEDPBHDOD)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + ALGKPNJEMME_PHPAFEBELHA_OFFSET))(this, DNDEDPBHDOD);
	}

	::CFGELNODGHI AAOHIACOOEL(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> JHCNJMPAMGC)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + ALGKPNJEMME_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
