#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IAAMDLFMKHI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x173FFBB0)
#define IAAMDLFMKHI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17400000)
#define IAAMDLFMKHI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x173FFD60)
#define IAAMDLFMKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x173FFEC0)

inline static constexpr unsigned int IAAMDLFMKHI_TypeDefinitionIndex = 94891;

class IAAMDLFMKHI : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* KMEHJEPPGCB; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* MLGIENFAAHA; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAMDLFMKHI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAMDLFMKHI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IAAMDLFMKHI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAMDLFMKHI_BNAEBGCGAEL_OFFSET))(this);
	}
};
