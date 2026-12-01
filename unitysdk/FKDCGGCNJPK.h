#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FKDCGGCNJPK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x184E8C30)
#define FKDCGGCNJPK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x184E9690)
#define FKDCGGCNJPK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x184E8E90)
#define FKDCGGCNJPK__CTOR_OFFSET UNITYSDK_OFFSET(0x184E94D0)

inline static constexpr unsigned int FKDCGGCNJPK_TypeDefinitionIndex = 95186;

class FKDCGGCNJPK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* HOCAHADIECI; // 0x18
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJCLGBOGMDB; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* NOLGCPFDFKJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDCGGCNJPK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDCGGCNJPK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FKDCGGCNJPK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDCGGCNJPK_BNAEBGCGAEL_OFFSET))(this);
	}
};
