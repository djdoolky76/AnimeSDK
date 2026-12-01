#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BEJPHMIFALN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14202100)
#define BEJPHMIFALN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14202B90)
#define BEJPHMIFALN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14202360)
#define BEJPHMIFALN__CTOR_OFFSET UNITYSDK_OFFSET(0x142029D0)

inline static constexpr unsigned int BEJPHMIFALN_TypeDefinitionIndex = 61061;

class BEJPHMIFALN : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJCLGBOGMDB; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NOLGCPFDFKJ; // 0x30
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HOCAHADIECI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJPHMIFALN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJPHMIFALN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BEJPHMIFALN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJPHMIFALN_BNAEBGCGAEL_OFFSET))(this);
	}
};
