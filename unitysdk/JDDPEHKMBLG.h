#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JDDPEHKMBLG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19EC3E20)
#define JDDPEHKMBLG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19EC4E20)
#define JDDPEHKMBLG_DGLPDBLLHJM_OFFSET UNITYSDK_OFFSET(0x19EC4750)
#define JDDPEHKMBLG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19EC4080)
#define JDDPEHKMBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x19EC4C50)

inline static constexpr unsigned int JDDPEHKMBLG_TypeDefinitionIndex = 64334;

class JDDPEHKMBLG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* CFECMLJBLII; // 0x20
	::KELKHOPINGK_1<::UnityEngine::Vector3>* JFMAKOLINHG; // 0x28
	::KELKHOPINGK_1<::System::String*>* DLGMHDDHKFH; // 0x30
	::KELKHOPINGK_1<::UnityEngine::Vector3>* EJGOAAJDDAL; // 0x38
	::PALBHFKANAL_1<::System::String*>* NPIGHAJJJAJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDPEHKMBLG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDPEHKMBLG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JDDPEHKMBLG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean DGLPDBLLHJM(::EFMNFHEMMBN& AADBGMDGJPB, ::UnityEngine::Transform*& CBDMOGKMJNH)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + JDDPEHKMBLG_DGLPDBLLHJM_OFFSET))(this, AADBGMDGJPB, CBDMOGKMJNH);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDPEHKMBLG_BNAEBGCGAEL_OFFSET))(this);
	}
};
