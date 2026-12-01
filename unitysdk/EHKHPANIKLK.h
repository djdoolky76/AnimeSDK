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

#define EHKHPANIKLK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D418B0)
#define EHKHPANIKLK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D420E0)
#define EHKHPANIKLK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D41B70)
#define EHKHPANIKLK__CTOR_OFFSET UNITYSDK_OFFSET(0x16D41EE0)

inline static constexpr unsigned int EHKHPANIKLK_TypeDefinitionIndex = 48212;

class EHKHPANIKLK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KHDAHHKIHGK; // 0x18
	::PALBHFKANAL_1<::System::String*>* LDDPJMECNNL; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KEDEMNPLOML; // 0x38
	::PALBHFKANAL_1<::System::String*>* LMHNGOLKNCB; // 0x40
	::KLEAOGNADDK* CODNAKKAIEC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKHPANIKLK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKHPANIKLK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHKHPANIKLK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKHPANIKLK_BNAEBGCGAEL_OFFSET))(this);
	}
};
