#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PLBIJNBKLPN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CF2C520)
#define PLBIJNBKLPN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CF2CD40)
#define PLBIJNBKLPN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CF2C780)
#define PLBIJNBKLPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF2CB80)

inline static constexpr unsigned int PLBIJNBKLPN_TypeDefinitionIndex = 66165;

class PLBIJNBKLPN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NHBKMPGLGJK; // 0x18
	::PALBHFKANAL_1<::System::Single>* GDEOPEOOANN; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KELKHOPINGK_1<::System::Int32>* KCMMHOIBLCE; // 0x30
	::PALBHFKANAL_1<::System::Int32>* PLGPNFOPAHA; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBIJNBKLPN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBIJNBKLPN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLBIJNBKLPN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBIJNBKLPN_BNAEBGCGAEL_OFFSET))(this);
	}
};
