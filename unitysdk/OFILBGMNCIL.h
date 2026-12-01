#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define OFILBGMNCIL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15DE6430)
#define OFILBGMNCIL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15DE6D10)
#define OFILBGMNCIL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15DE65E0)
#define OFILBGMNCIL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE6BB0)

inline static constexpr unsigned int OFILBGMNCIL_TypeDefinitionIndex = 46693;

class OFILBGMNCIL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* HACCGKFLJFP; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* FCEPHKPPNEM; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* HNCJBLDECMI; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFILBGMNCIL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFILBGMNCIL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OFILBGMNCIL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFILBGMNCIL_BNAEBGCGAEL_OFFSET))(this);
	}
};
