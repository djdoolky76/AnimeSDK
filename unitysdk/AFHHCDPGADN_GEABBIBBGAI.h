#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFHHCDPGADN;
class FLIAIFKGEGI;
class FNCAJPKKGHO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define AFHHCDPGADN_GEABBIBBGAI_EHDLIANDIIF_OFFSET UNITYSDK_OFFSET(0x14C393E0)
#define AFHHCDPGADN_GEABBIBBGAI_KDOAFAFDFIF_OFFSET UNITYSDK_OFFSET(0x14C391F0)
#define AFHHCDPGADN_GEABBIBBGAI_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x14C39280)
#define AFHHCDPGADN_GEABBIBBGAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C391E0)

inline static constexpr unsigned int AFHHCDPGADN_GEABBIBBGAI_TypeDefinitionIndex = 56264;

class AFHHCDPGADN_GEABBIBBGAI : public ::System::Object
{
public:
	::System::Func_2<::FNCAJPKKGHO*, ::System::Boolean>* GDOGEABLGGD; // 0x10
	::FLIAIFKGEGI* NGAJNAOAAEP; // 0x18
	::AFHHCDPGADN* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHCDPGADN_GEABBIBBGAI__CTOR_OFFSET))(this);
	}

	::System::Void KDOAFAFDFIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHCDPGADN_GEABBIBBGAI_KDOAFAFDFIF_OFFSET))(this);
	}

	::System::Boolean NANPIPOJLPI(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + AFHHCDPGADN_GEABBIBBGAI_NANPIPOJLPI_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Boolean EHDLIANDIIF(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + AFHHCDPGADN_GEABBIBBGAI_EHDLIANDIIF_OFFSET))(this, MOIMEAFDJHG);
	}
};
