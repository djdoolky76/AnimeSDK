#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BCPLCJNNKEO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FB80A0)
#define BCPLCJNNKEO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FB8B30)
#define BCPLCJNNKEO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FB8300)
#define BCPLCJNNKEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB8970)

inline static constexpr unsigned int BCPLCJNNKEO_TypeDefinitionIndex = 39968;

class BCPLCJNNKEO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJCLGBOGMDB; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NOLGCPFDFKJ; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HOCAHADIECI; // 0x38
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPLCJNNKEO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPLCJNNKEO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCPLCJNNKEO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPLCJNNKEO_BNAEBGCGAEL_OFFSET))(this);
	}
};
