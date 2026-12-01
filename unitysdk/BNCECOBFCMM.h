#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
class PNFDMNECHFD;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BNCECOBFCMM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1391DB00)
#define BNCECOBFCMM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1391E9F0)
#define BNCECOBFCMM_JDGMGEJCFEI_OFFSET UNITYSDK_OFFSET(0x1391E180)
#define BNCECOBFCMM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1391DDC0)
#define BNCECOBFCMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1391E7B0)

inline static constexpr unsigned int BNCECOBFCMM_TypeDefinitionIndex = 45692;

class BNCECOBFCMM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x20
	::PALBHFKANAL_1<::System::String*>* LBNCDEINLFI; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x40
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCECOBFCMM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCECOBFCMM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNCECOBFCMM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCECOBFCMM_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::PNFDMNECHFD* JDGMGEJCFEI(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::PNFDMNECHFD*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BNCECOBFCMM_JDGMGEJCFEI_OFFSET))(BKPCDAMPGJF);
	}
};
