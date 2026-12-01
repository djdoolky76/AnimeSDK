#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define OPJBGGLMDEP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x116D2370)
#define OPJBGGLMDEP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x116D2710)
#define OPJBGGLMDEP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x116D24C0)
#define OPJBGGLMDEP__CTOR_OFFSET UNITYSDK_OFFSET(0x116D25E0)

inline static constexpr unsigned int OPJBGGLMDEP_TypeDefinitionIndex = 62199;

class OPJBGGLMDEP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJBGGLMDEP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJBGGLMDEP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OPJBGGLMDEP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJBGGLMDEP_BNAEBGCGAEL_OFFSET))(this);
	}
};
