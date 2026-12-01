#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KALCKONDDBL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C3FB420)
#define KALCKONDDBL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C3FB8C0)
#define KALCKONDDBL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C3FB560)
#define KALCKONDDBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3FB7C0)

inline static constexpr unsigned int KALCKONDDBL_TypeDefinitionIndex = 89968;

class KALCKONDDBL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALCKONDDBL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALCKONDDBL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KALCKONDDBL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALCKONDDBL_BNAEBGCGAEL_OFFSET))(this);
	}
};
