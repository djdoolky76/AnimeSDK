#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BGHDBGNFBDF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14005380)
#define BGHDBGNFBDF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14005780)
#define BGHDBGNFBDF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x140054C0)
#define BGHDBGNFBDF__CTOR_OFFSET UNITYSDK_OFFSET(0x14005660)

inline static constexpr unsigned int BGHDBGNFBDF_TypeDefinitionIndex = 45650;

class BGHDBGNFBDF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* MDEFOFNPNIG; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x20
	::KELKHOPINGK_1<::System::Single>* PCDPHDAMJPA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHDBGNFBDF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHDBGNFBDF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BGHDBGNFBDF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHDBGNFBDF_BNAEBGCGAEL_OFFSET))(this);
	}
};
