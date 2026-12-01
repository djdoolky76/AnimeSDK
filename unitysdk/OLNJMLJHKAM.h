#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OLNJMLJHKAM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15E12CB0)
#define OLNJMLJHKAM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15E131F0)
#define OLNJMLJHKAM_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15E12B60)
#define OLNJMLJHKAM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15E12E60)
#define OLNJMLJHKAM_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15E13280)
#define OLNJMLJHKAM__CTOR_OFFSET UNITYSDK_OFFSET(0x15E13090)

inline static constexpr unsigned int OLNJMLJHKAM_TypeDefinitionIndex = 49607;

class OLNJMLJHKAM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* IDLIJLBEDAK; // 0x18
	::PALBHFKANAL_1<::System::Single>* NJMBDBMBJBC; // 0x20
	::PALBHFKANAL_1<::System::String*>* FJMIBGKJKJK; // 0x28
	::KELKHOPINGK_1<::System::Single>* CBJKDIEIMOM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNJMLJHKAM__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + OLNJMLJHKAM_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNJMLJHKAM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OLNJMLJHKAM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNJMLJHKAM_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + OLNJMLJHKAM_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
