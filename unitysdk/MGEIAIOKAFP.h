#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MGEIAIOKAFP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1275BAB0)
#define MGEIAIOKAFP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1275C0E0)
#define MGEIAIOKAFP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1275BC60)
#define MGEIAIOKAFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1275BF50)

inline static constexpr unsigned int MGEIAIOKAFP_TypeDefinitionIndex = 54656;

class MGEIAIOKAFP : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::String*>* AAAHDCCCEHF; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KLEAOGNADDK* CBJNDANFJDA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEIAIOKAFP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEIAIOKAFP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MGEIAIOKAFP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEIAIOKAFP_BNAEBGCGAEL_OFFSET))(this);
	}
};
