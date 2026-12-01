#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFGABIPGJFE;
class JLACBMFIHLF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPKLPJGCGMB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20FF3540)
#define JPKLPJGCGMB_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x20FF35C0)
#define JPKLPJGCGMB_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x20FF4420)
#define JPKLPJGCGMB__CTOR_OFFSET UNITYSDK_OFFSET(0x20FF34C0)

inline static constexpr unsigned int JPKLPJGCGMB_TypeDefinitionIndex = 29888;

class JPKLPJGCGMB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JLACBMFIHLF*>* BCFPMDEBONJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKLPJGCGMB__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKLPJGCGMB_DISPOSE_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::DFGABIPGJFE* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::DFGABIPGJFE*))((::PBYTE)hIl2Cpp + JPKLPJGCGMB_MIGGKCKPLPP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKLPJGCGMB_NBKJJDCPCPM_OFFSET))(this);
	}
};
