#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LDKDEKBDFPP_NCCJMIIHODK_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x183BD320)
#define LDKDEKBDFPP_NCCJMIIHODK__CTOR_OFFSET UNITYSDK_OFFSET(0x183BD470)

inline static constexpr unsigned int LDKDEKBDFPP_NCCJMIIHODK_TypeDefinitionIndex = 41966;

class LDKDEKBDFPP_NCCJMIIHODK : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* ECBFIGCPDNB; // 0x10
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKDEKBDFPP_NCCJMIIHODK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKDEKBDFPP_NCCJMIIHODK_FJGEODACLDF_OFFSET))(this);
	}
};
