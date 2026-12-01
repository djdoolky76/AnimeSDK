#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KPBIFNIEEMM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167F5CD0)
#define KPBIFNIEEMM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167F6420)
#define KPBIFNIEEMM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x167F5F30)
#define KPBIFNIEEMM__CTOR_OFFSET UNITYSDK_OFFSET(0x167F6260)

inline static constexpr unsigned int KPBIFNIEEMM_TypeDefinitionIndex = 85659;

class KPBIFNIEEMM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KHDAHHKIHGK; // 0x18
	::PALBHFKANAL_1<::System::String*>* LMHNGOLKNCB; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::PALBHFKANAL_1<::System::String*>* LDDPJMECNNL; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBIFNIEEMM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBIFNIEEMM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KPBIFNIEEMM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBIFNIEEMM_BNAEBGCGAEL_OFFSET))(this);
	}
};
