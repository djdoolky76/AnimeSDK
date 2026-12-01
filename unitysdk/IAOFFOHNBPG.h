#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IAOFFOHNBPG_APCEOAKMCMK_OFFSET UNITYSDK_OFFSET(0x178EA7F0)
#define IAOFFOHNBPG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x178E9A40)
#define IAOFFOHNBPG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x178EABA0)
#define IAOFFOHNBPG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x178E9BF0)
#define IAOFFOHNBPG__CTOR_OFFSET UNITYSDK_OFFSET(0x178EAA40)

inline static constexpr unsigned int IAOFFOHNBPG_TypeDefinitionIndex = 42982;

class IAOFFOHNBPG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GHIMLGLEDBO; // 0x28
	::PALBHFKANAL_1<::System::Single>* HACCGKFLJFP; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x38
	::PALBHFKANAL_1<::System::String*>* HGKBLFJNOPL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOFFOHNBPG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOFFOHNBPG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IAOFFOHNBPG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOFFOHNBPG_BNAEBGCGAEL_OFFSET))(this);
	}

	::MoleMole::Config::ConfigEntityAnimEvent* APCEOAKMCMK(::MoleMole::Battle::Entity* KNIJMGMHKNA, ::System::String* HCOGAALLOGN)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + IAOFFOHNBPG_APCEOAKMCMK_OFFSET))(this, KNIJMGMHKNA, HCOGAALLOGN);
	}
};
