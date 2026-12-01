#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class IJJFKGFGBFE;

#define CHKDIMCDJBI_GLFOAGIPHBJ_OFFSET UNITYSDK_OFFSET(0x174C5E70)
#define CHKDIMCDJBI_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x174C5CA0)
#define CHKDIMCDJBI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x174C5C80)
#define CHKDIMCDJBI__CTOR_OFFSET UNITYSDK_OFFSET(0x174C5C90)

inline static constexpr unsigned int CHKDIMCDJBI_TypeDefinitionIndex = 78988;

class CHKDIMCDJBI : public ::ACHLBCKPNBD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKDIMCDJBI__CTOR_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKDIMCDJBI_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKDIMCDJBI_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void GLFOAGIPHBJ(::IJJFKGFGBFE* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::IJJFKGFGBFE*))((::PBYTE)hIl2Cpp + CHKDIMCDJBI_GLFOAGIPHBJ_OFFSET))(this, DFAEJKIBHIJ);
	}
};
