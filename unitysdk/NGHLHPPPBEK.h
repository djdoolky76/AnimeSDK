#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGJBMDAGBAE.h"
#include "unitysdk/DGEDGGAOBGN.h"

class DFMLGGKEGAA;
class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGHLHPPPBEK_DFFLMBHBEAI_OFFSET UNITYSDK_OFFSET(0x1EB383E0)
#define NGHLHPPPBEK_HJOKIGMIJCK_OFFSET UNITYSDK_OFFSET(0x1EB37DA0)
#define NGHLHPPPBEK_IFDIKMPJLGI_OFFSET UNITYSDK_OFFSET(0x1EB37D60)
#define NGHLHPPPBEK_LDJOCFIBBFP_OFFSET UNITYSDK_OFFSET(0x1EB383F0)
#define NGHLHPPPBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB37D10)

inline static constexpr unsigned int NGHLHPPPBEK_TypeDefinitionIndex = 10755;

class NGHLHPPPBEK : public ::IGJBMDAGBAE
{
public:
	::System::Collections::Generic::List_1<::DFMLGGKEGAA*>* HGBECLNOBCI; // 0x58
	::System::Collections::Generic::List_1<::DFMLGGKEGAA*>* MFGNNCNONLM; // 0x60

	::System::Void _ctor(::DGEDGGAOBGN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DGEDGGAOBGN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NGHLHPPPBEK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::DFMLGGKEGAA*>* HJOKIGMIJCK(::System::String* OKFOJKCDEPA, ::DGEDGGAOBGN PHHDCIKMJBO)
	{
		return ((::System::Collections::Generic::List_1<::DFMLGGKEGAA*>*(*)(::PVOID, ::System::String*, ::DGEDGGAOBGN))((::PBYTE)hIl2Cpp + NGHLHPPPBEK_HJOKIGMIJCK_OFFSET))(this, OKFOJKCDEPA, PHHDCIKMJBO);
	}

	::System::Void IFDIKMPJLGI(::DGEDGGAOBGN PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DGEDGGAOBGN))((::PBYTE)hIl2Cpp + NGHLHPPPBEK_IFDIKMPJLGI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Collections::Generic::List_1<::DFMLGGKEGAA*>* DFFLMBHBEAI()
	{
		return ((::System::Collections::Generic::List_1<::DFMLGGKEGAA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHLHPPPBEK_DFFLMBHBEAI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DFMLGGKEGAA*>* LDJOCFIBBFP()
	{
		return ((::System::Collections::Generic::List_1<::DFMLGGKEGAA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHLHPPPBEK_LDJOCFIBBFP_OFFSET))(this);
	}
};
