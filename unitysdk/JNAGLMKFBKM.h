#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define JNAGLMKFBKM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x182931C0)
#define JNAGLMKFBKM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x182937A0)
#define JNAGLMKFBKM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x182933C0)
#define JNAGLMKFBKM__CTOR_OFFSET UNITYSDK_OFFSET(0x18293620)

inline static constexpr unsigned int JNAGLMKFBKM_TypeDefinitionIndex = 72627;

class JNAGLMKFBKM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* FBDGAKDJIMF; // 0x20
	::PALBHFKANAL_1<::System::Int32>* HPFLLJEGHFL; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::Int32>* EKNLKIDKEDP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAGLMKFBKM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAGLMKFBKM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JNAGLMKFBKM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAGLMKFBKM_BNAEBGCGAEL_OFFSET))(this);
	}
};
