#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGBAGNMCPMK.h"
#include "unitysdk/IKOIKLJNJMJ.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JIIGLPPHOMA_HICFLEHGMBK_OFFSET UNITYSDK_OFFSET(0x17C36220)
#define JIIGLPPHOMA_PFMABMNODEP_OFFSET UNITYSDK_OFFSET(0x17C36140)
#define JIIGLPPHOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C36130)

inline static constexpr unsigned int JIIGLPPHOMA_TypeDefinitionIndex = 10573;

class JIIGLPPHOMA : public ::CGBAGNMCPMK
{
public:
	::System::Int32 AAEEILIBJEG; // 0x60

	::System::Void _ctor(::IKOIKLJNJMJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IKOIKLJNJMJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JIIGLPPHOMA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Int32 PFMABMNODEP(::System::String* HELNPEIGCPP)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + JIIGLPPHOMA_PFMABMNODEP_OFFSET))(HELNPEIGCPP);
	}

	::System::Void HICFLEHGMBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIIGLPPHOMA_HICFLEHGMBK_OFFSET))(this);
	}
};
