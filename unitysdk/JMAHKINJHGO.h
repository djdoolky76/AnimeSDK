#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JMAHKINJHGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19EE7C50)
#define JMAHKINJHGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19EE81C0)
#define JMAHKINJHGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19EE7E00)
#define JMAHKINJHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE8060)

inline static constexpr unsigned int JMAHKINJHGO_TypeDefinitionIndex = 41606;

class JMAHKINJHGO : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* LLKMNPCAAIB; // 0x28
	::KELKHOPINGK_1<::UnityEngine::Vector3>* NDFLCOLHHLI; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x38
	::KELKHOPINGK_1<::UnityEngine::Vector3>* JNLFHIMJHFD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAHKINJHGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAHKINJHGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JMAHKINJHGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAHKINJHGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
