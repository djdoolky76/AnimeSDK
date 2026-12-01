#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IGNFKECMHCG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19D096C0)
#define IGNFKECMHCG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19D0A510)
#define IGNFKECMHCG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19D09AA0)
#define IGNFKECMHCG__CTOR_OFFSET UNITYSDK_OFFSET(0x19D0A1E0)

inline static constexpr unsigned int IGNFKECMHCG_TypeDefinitionIndex = 95943;

class IGNFKECMHCG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* MFNIAHEJIDM; // 0x28
	::PALBHFKANAL_1<::System::String*>* BNHBEFCDKME; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x38
	::KLEAOGNADDK* MCHEJAHDECM; // 0x40
	::PALBHFKANAL_1<::System::Single>* LANDIFODEGL; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* KFHKGKLAMOL; // 0x50
	::KLEAOGNADDK* GEDPOFDJLOO; // 0x58
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KHDAHHKIHGK; // 0x60
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x68
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KEDEMNPLOML; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNFKECMHCG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNFKECMHCG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGNFKECMHCG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNFKECMHCG_BNAEBGCGAEL_OFFSET))(this);
	}
};
