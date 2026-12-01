#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HMEIDJHNGNB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16010570)
#define HMEIDJHNGNB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16011030)
#define HMEIDJHNGNB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16010840)
#define HMEIDJHNGNB__CTOR_OFFSET UNITYSDK_OFFSET(0x16010E10)

inline static constexpr unsigned int HMEIDJHNGNB_TypeDefinitionIndex = 63610;

class HMEIDJHNGNB : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Single>* EPIDNNFKCKE; // 0x28
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x30
	::KELKHOPINGK_1<::UnityEngine::Vector3>* BAMPDAAPFKH; // 0x38
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x40
	::PALBHFKANAL_1<::System::String*>* EMFFOEJOPMK; // 0x48
	::PALBHFKANAL_1<::System::Int32>* NLKDLNMEPAE; // 0x50
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEIDJHNGNB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEIDJHNGNB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HMEIDJHNGNB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEIDJHNGNB_BNAEBGCGAEL_OFFSET))(this);
	}
};
