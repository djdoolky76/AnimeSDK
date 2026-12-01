#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define DNJLMDFEHBM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19F10AE0)
#define DNJLMDFEHBM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19F11340)
#define DNJLMDFEHBM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19F10CF0)
#define DNJLMDFEHBM__CTOR_OFFSET UNITYSDK_OFFSET(0x19F111A0)

inline static constexpr unsigned int DNJLMDFEHBM_TypeDefinitionIndex = 86493;

class DNJLMDFEHBM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* IPMANBNCIDA; // 0x28
	::PALBHFKANAL_1<::System::String*>* NKFMKGENPIL; // 0x30
	::PALBHFKANAL_1<::System::Single>* LICNJMNKCLM; // 0x38
	::PALBHFKANAL_1<::System::Single>* PANEPBKLBKF; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* EEPMFOPPFEP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJLMDFEHBM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJLMDFEHBM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DNJLMDFEHBM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJLMDFEHBM_BNAEBGCGAEL_OFFSET))(this);
	}
};
