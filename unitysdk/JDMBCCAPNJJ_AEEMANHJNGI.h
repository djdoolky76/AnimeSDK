#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JDMBCCAPNJJ;
namespace UnityEngine { class GameObject; }

#define JDMBCCAPNJJ_AEEMANHJNGI_BFFGKANIEPC_OFFSET UNITYSDK_OFFSET(0x178FEA90)
#define JDMBCCAPNJJ_AEEMANHJNGI_IDKEPLPADCH_OFFSET UNITYSDK_OFFSET(0x178FEA40)
#define JDMBCCAPNJJ_AEEMANHJNGI_LGCODONMAJE_OFFSET UNITYSDK_OFFSET(0x178FEA70)
#define JDMBCCAPNJJ_AEEMANHJNGI_LLCGCNEAMKO_OFFSET UNITYSDK_OFFSET(0x178FEA10)
#define JDMBCCAPNJJ_AEEMANHJNGI__CTOR_OFFSET UNITYSDK_OFFSET(0x178FEA00)

inline static constexpr unsigned int JDMBCCAPNJJ_AEEMANHJNGI_TypeDefinitionIndex = 55269;

class JDMBCCAPNJJ_AEEMANHJNGI : public ::System::Object
{
public:
	::JDMBCCAPNJJ* FNBOEMNMCMG; // 0x10
	::System::Int32 FADLNMJBHAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_AEEMANHJNGI__CTOR_OFFSET))(this);
	}

	::System::Void LLCGCNEAMKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_AEEMANHJNGI_LLCGCNEAMKO_OFFSET))(this);
	}

	::System::Void IDKEPLPADCH(::UnityEngine::GameObject* GDEBJFNNHKN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_AEEMANHJNGI_IDKEPLPADCH_OFFSET))(this, GDEBJFNNHKN);
	}

	::System::Boolean LGCODONMAJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_AEEMANHJNGI_LGCODONMAJE_OFFSET))(this);
	}

	::System::Boolean BFFGKANIEPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_AEEMANHJNGI_BFFGKANIEPC_OFFSET))(this);
	}
};
