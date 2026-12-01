#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GNCIMKDFHBH;
class PMDIFKKOFDE;

#define GNCIMKDFHBH_CKNOFAJIJIK_FKMMKECEFFL_OFFSET UNITYSDK_OFFSET(0x1685C0B0)
#define GNCIMKDFHBH_CKNOFAJIJIK_HPMDDNENPCF_OFFSET UNITYSDK_OFFSET(0x1685BF70)
#define GNCIMKDFHBH_CKNOFAJIJIK_LOIGFDFIEEA_OFFSET UNITYSDK_OFFSET(0x1685BE30)
#define GNCIMKDFHBH_CKNOFAJIJIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1685BE20)

inline static constexpr unsigned int GNCIMKDFHBH_CKNOFAJIJIK_TypeDefinitionIndex = 78342;

class GNCIMKDFHBH_CKNOFAJIJIK : public ::System::Object
{
public:
	::GNCIMKDFHBH* FNBOEMNMCMG; // 0x10
	::PMDIFKKOFDE* BLPKPKNCCOE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCIMKDFHBH_CKNOFAJIJIK__CTOR_OFFSET))(this);
	}

	::System::Void LOIGFDFIEEA(::System::Boolean OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNCIMKDFHBH_CKNOFAJIJIK_LOIGFDFIEEA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HPMDDNENPCF(::System::Boolean OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNCIMKDFHBH_CKNOFAJIJIK_HPMDDNENPCF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FKMMKECEFFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCIMKDFHBH_CKNOFAJIJIK_FKMMKECEFFL_OFFSET))(this);
	}
};
