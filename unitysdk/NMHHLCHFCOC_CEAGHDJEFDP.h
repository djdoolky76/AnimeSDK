#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LINLABBKLKA;
class NMHHLCHFCOC;
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define NMHHLCHFCOC_CEAGHDJEFDP_CLCJDFEDPDG_OFFSET UNITYSDK_OFFSET(0x217E2500)
#define NMHHLCHFCOC_CEAGHDJEFDP__CTOR_OFFSET UNITYSDK_OFFSET(0x217E24F0)

inline static constexpr unsigned int NMHHLCHFCOC_CEAGHDJEFDP_TypeDefinitionIndex = 100650;

class NMHHLCHFCOC_CEAGHDJEFDP : public ::System::Object
{
public:
	::NMHHLCHFCOC* FNBOEMNMCMG; // 0x10
	::LINLABBKLKA* HBJOMBHDEDL; // 0x18
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x20
	::UnityEngine::GameObject* GMMOMGHMCJI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_CEAGHDJEFDP__CTOR_OFFSET))(this);
	}

	::System::Void CLCJDFEDPDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_CEAGHDJEFDP_CLCJDFEDPDG_OFFSET))(this);
	}
};
