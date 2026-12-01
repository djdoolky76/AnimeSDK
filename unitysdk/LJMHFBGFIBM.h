#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define LJMHFBGFIBM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F4C550)
#define LJMHFBGFIBM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F4CAB0)
#define LJMHFBGFIBM_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x13F4CB40)
#define LJMHFBGFIBM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F4C700)
#define LJMHFBGFIBM__CTOR_OFFSET UNITYSDK_OFFSET(0x13F4C920)

inline static constexpr unsigned int LJMHFBGFIBM_TypeDefinitionIndex = 51319;

class LJMHFBGFIBM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* MCMGMDLNDHH; // 0x18
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMHFBGFIBM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMHFBGFIBM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LJMHFBGFIBM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMHFBGFIBM_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + LJMHFBGFIBM_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}
};
