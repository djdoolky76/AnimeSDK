#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JHLIMENKNHM;

#define AHBCJNAKBGN_LNDDLDGJGNG_OFFSET UNITYSDK_OFFSET(0x15787E40)
#define AHBCJNAKBGN_MKLHIIICBAG_OFFSET UNITYSDK_OFFSET(0x15787E50)
#define AHBCJNAKBGN_NLBCGKDKFBI_OFFSET UNITYSDK_OFFSET(0x15787E30)
#define AHBCJNAKBGN__CTOR_OFFSET UNITYSDK_OFFSET(0x15787E20)

inline static constexpr unsigned int AHBCJNAKBGN_TypeDefinitionIndex = 83767;

class AHBCJNAKBGN : public ::System::Object
{
public:
	static ::JHLIMENKNHM** StaticGet__LOCMHKCHENI_k__BackingField()
	{
		return (::JHLIMENKNHM**)Il2CppClass::FromTypeDefinitionIndex(AHBCJNAKBGN_TypeDefinitionIndex)->GetStaticField(0x391F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBCJNAKBGN__CTOR_OFFSET))(this);
	}

	static ::System::Void NLBCGKDKFBI(::JHLIMENKNHM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + AHBCJNAKBGN_NLBCGKDKFBI_OFFSET))(HNKPIJBBEMN);
	}

	static ::JHLIMENKNHM* LNDDLDGJGNG()
	{
		return ((::JHLIMENKNHM*(*)())((::PBYTE)hIl2Cpp + AHBCJNAKBGN_LNDDLDGJGNG_OFFSET))();
	}

	static ::System::Void MKLHIIICBAG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHBCJNAKBGN_MKLHIIICBAG_OFFSET))();
	}
};
