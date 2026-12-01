#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BFOCAENPJMM_OIIAIFACJFI_JJCIGGOIBEN_OFFSET UNITYSDK_OFFSET(0x17FC3C50)
#define BFOCAENPJMM_OIIAIFACJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC3C40)

inline static constexpr unsigned int BFOCAENPJMM_OIIAIFACJFI_TypeDefinitionIndex = 91565;

class BFOCAENPJMM_OIIAIFACJFI : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_OIIAIFACJFI__CTOR_OFFSET))(this);
	}

	::System::Void JJCIGGOIBEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_OIIAIFACJFI_JJCIGGOIBEN_OFFSET))(this);
	}
};
