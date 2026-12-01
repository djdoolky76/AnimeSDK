#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define LECOPLKJFFJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x180C8970)
#define LECOPLKJFFJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x180C9250)
#define LECOPLKJFFJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x180C8C30)
#define LECOPLKJFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x180C9010)

inline static constexpr unsigned int LECOPLKJFFJ_TypeDefinitionIndex = 74288;

class LECOPLKJFFJ : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* NCIBABPOABC; // 0x20
	::PALBHFKANAL_1<::System::Int32>* HJPJEEFHDGO; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* MHDHAEKNEEC; // 0x30
	::NAKBMNEBOEM* DCONGHBEPLI; // 0x38
	::PALBHFKANAL_1<::System::Int32>* JHNMFGHHBPP; // 0x40
	::NAKBMNEBOEM* KHCNMNEIIOI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECOPLKJFFJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECOPLKJFFJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LECOPLKJFFJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECOPLKJFFJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
