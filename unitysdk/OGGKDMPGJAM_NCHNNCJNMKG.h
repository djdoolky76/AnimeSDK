#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPOJCFKLABE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define OGGKDMPGJAM_NCHNNCJNMKG_PPAPLPKCBLB_OFFSET UNITYSDK_OFFSET(0x149FAD30)
#define OGGKDMPGJAM_NCHNNCJNMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x149FAD20)

inline static constexpr unsigned int OGGKDMPGJAM_NCHNNCJNMKG_TypeDefinitionIndex = 61116;

class OGGKDMPGJAM_NCHNNCJNMKG : public ::System::Object
{
public:
	::IPOJCFKLABE NLIGAOIEMNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_NCHNNCJNMKG__CTOR_OFFSET))(this);
	}

	::System::String* PPAPLPKCBLB(::System::String* HELNPEIGCPP)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_NCHNNCJNMKG_PPAPLPKCBLB_OFFSET))(this, HELNPEIGCPP);
	}
};
