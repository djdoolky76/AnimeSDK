#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDGCGKFPKII.h"

#define NJIPGDHBDBM_CLCJPLAINGL_OFFSET UNITYSDK_OFFSET(0x14EBCBC0)
#define NJIPGDHBDBM_DHHHBHHPFFJ_OFFSET UNITYSDK_OFFSET(0x14EBCCE0)
#define NJIPGDHBDBM_HMHHAKCOLII_OFFSET UNITYSDK_OFFSET(0x14EBCAD0)
#define NJIPGDHBDBM__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBCCD0)

inline static constexpr unsigned int NJIPGDHBDBM_TypeDefinitionIndex = 42136;

class NJIPGDHBDBM : public ::CDGCGKFPKII
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIPGDHBDBM__CTOR_OFFSET))(this);
	}

	::System::Void HMHHAKCOLII(::System::Single PCHAJFOIPAG, ::System::Single& MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + NJIPGDHBDBM_HMHHAKCOLII_OFFSET))(this, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void DHHHBHHPFFJ(::System::Single JHCNJMPAMGC, ::System::Single& HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + NJIPGDHBDBM_DHHHBHHPFFJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Single CLCJPLAINGL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIPGDHBDBM_CLCJPLAINGL_OFFSET))(this);
	}
};
