#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKKOBMGEEEJ.h"
#include "unitysdk/CFGELNODGHI.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }

#define MKIFAJAAEFI_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x159C8770)
#define MKIFAJAAEFI_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x159C86B0)
#define MKIFAJAAEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x159C8750)

inline static constexpr unsigned int MKIFAJAAEFI_TypeDefinitionIndex = 92560;

class MKIFAJAAEFI : public ::MKKOBMGEEEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKIFAJAAEFI__CTOR_OFFSET))(this);
	}

	::CFGELNODGHI PHPAFEBELHA(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> DNDEDPBHDOD)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + MKIFAJAAEFI_PHPAFEBELHA_OFFSET))(this, DNDEDPBHDOD);
	}

	::CFGELNODGHI AAOHIACOOEL(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> JHCNJMPAMGC)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + MKIFAJAAEFI_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
