#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOICIPENOIN;
class KBGGKDKAHFD;
class LHEDOKHCFBC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMEDADHNEMC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FC0B2F0)
#define CMEDADHNEMC_LNIIGFLCOMC_OFFSET UNITYSDK_OFFSET(0x1FC0B390)
#define CMEDADHNEMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC0B2E0)

inline static constexpr unsigned int CMEDADHNEMC_TypeDefinitionIndex = 98556;

class CMEDADHNEMC : public ::System::Object
{
public:
	::LHEDOKHCFBC* OEIICHJLAIB; // 0x10
	::KBGGKDKAHFD* LOKFJOGPMFK; // 0x18

	::System::Void _ctor(::KBGGKDKAHFD* LOKFJOGPMFK, ::LHEDOKHCFBC* OEIICHJLAIB)
	{
		return ((::System::Void(*)(::PVOID, ::KBGGKDKAHFD*, ::LHEDOKHCFBC*))((::PBYTE)hIl2Cpp + CMEDADHNEMC__CTOR_OFFSET))(this, LOKFJOGPMFK, OEIICHJLAIB);
	}

	::EOICIPENOIN* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP, ::System::UInt32 KDDPLIMDCJG)
	{
		return ((::EOICIPENOIN*(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + CMEDADHNEMC_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP, KDDPLIMDCJG);
	}

	::System::Collections::Generic::List_1<::EOICIPENOIN*>* LNIIGFLCOMC(::System::UInt32 KDDPLIMDCJG)
	{
		return ((::System::Collections::Generic::List_1<::EOICIPENOIN*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CMEDADHNEMC_LNIIGFLCOMC_OFFSET))(this, KDDPLIMDCJG);
	}
};
