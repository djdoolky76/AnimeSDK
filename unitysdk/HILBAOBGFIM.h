#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define HILBAOBGFIM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11651680)
#define HILBAOBGFIM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11652640)
#define HILBAOBGFIM_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x11652590)
#define HILBAOBGFIM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11651880)
#define HILBAOBGFIM__CTOR_OFFSET UNITYSDK_OFFSET(0x11652410)

inline static constexpr unsigned int HILBAOBGFIM_TypeDefinitionIndex = 48235;

class HILBAOBGFIM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Single>* PCDPHDAMJPA; // 0x28
	::NAKBMNEBOEM* BLMICPLHIAB; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBAOBGFIM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBAOBGFIM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HILBAOBGFIM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + HILBAOBGFIM_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBAOBGFIM_BNAEBGCGAEL_OFFSET))(this);
	}
};
