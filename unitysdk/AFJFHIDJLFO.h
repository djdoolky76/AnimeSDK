#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAPMCIHDCHB.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFJFHIDJLFO_BEMALOMHLBG_OFFSET UNITYSDK_OFFSET(0x146A3B10)
#define AFJFHIDJLFO_DBMNHGALLFH_OFFSET UNITYSDK_OFFSET(0x146A38C0)
#define AFJFHIDJLFO_FFJLMCIFAEL_OFFSET UNITYSDK_OFFSET(0x146A3A30)
#define AFJFHIDJLFO_GHFDEFAKKNI_OFFSET UNITYSDK_OFFSET(0x146A3950)
#define AFJFHIDJLFO_OLAPFIIMGOI_OFFSET UNITYSDK_OFFSET(0x146A37B0)
#define AFJFHIDJLFO_OOICGCHNDGE_OFFSET UNITYSDK_OFFSET(0x146A3B00)
#define AFJFHIDJLFO__CTOR_OFFSET UNITYSDK_OFFSET(0x146A36F0)

inline static constexpr unsigned int AFJFHIDJLFO_TypeDefinitionIndex = 85247;

class AFJFHIDJLFO : public ::JAPMCIHDCHB
{
public:
	::System::Void _ctor(::System::Int32 FKIBMLICGIN, ::System::Int32 PDHGJIFNHEG, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + AFJFHIDJLFO__CTOR_OFFSET))(this, FKIBMLICGIN, PDHGJIFNHEG, NBDKIGEDLNN);
	}

	::System::Int32 OLAPFIIMGOI(::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFJFHIDJLFO_OLAPFIIMGOI_OFFSET))(this, KPFBPGNIIFP);
	}

	::System::Int32 DBMNHGALLFH(::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFJFHIDJLFO_DBMNHGALLFH_OFFSET))(this, KPFBPGNIIFP);
	}

	::System::Int32 GHFDEFAKKNI(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFJFHIDJLFO_GHFDEFAKKNI_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Int32 FFJLMCIFAEL(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFJFHIDJLFO_FFJLMCIFAEL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 OOICGCHNDGE(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFJFHIDJLFO_OOICGCHNDGE_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 BEMALOMHLBG(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFJFHIDJLFO_BEMALOMHLBG_OFFSET))(this, JHCNJMPAMGC);
	}
};
