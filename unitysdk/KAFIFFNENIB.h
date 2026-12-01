#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKBFCFMAIFJ.h"
#include "unitysdk/UnityEngine/Vector3.h"

template <typename T> class PALBHFKANAL_1;

#define KAFIFFNENIB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A0BEDD0)
#define KAFIFFNENIB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A0BEF10)
#define KAFIFFNENIB_HONMFHMFLJF_OFFSET UNITYSDK_OFFSET(0x1A0BEE60)
#define KAFIFFNENIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BEE70)

inline static constexpr unsigned int KAFIFFNENIB_TypeDefinitionIndex = 84838;

class KAFIFFNENIB : public ::IKBFCFMAIFJ
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* PECBGJDJKIG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFIFFNENIB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFIFFNENIB_BHFHBKGLGOL_OFFSET))(this);
	}

	::PALBHFKANAL_1<::UnityEngine::Vector3>* HONMFHMFLJF()
	{
		return ((::PALBHFKANAL_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFIFFNENIB_HONMFHMFLJF_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFIFFNENIB_BNAEBGCGAEL_OFFSET))(this);
	}
};
