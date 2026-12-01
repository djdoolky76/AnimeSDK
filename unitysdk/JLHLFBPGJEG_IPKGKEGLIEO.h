#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class JLHLFBPGJEG;
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define JLHLFBPGJEG_IPKGKEGLIEO_KCIEHGLONJN_OFFSET UNITYSDK_OFFSET(0x19C504A0)
#define JLHLFBPGJEG_IPKGKEGLIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x19C50490)

inline static constexpr unsigned int JLHLFBPGJEG_IPKGKEGLIEO_TypeDefinitionIndex = 51751;

class JLHLFBPGJEG_IPKGKEGLIEO : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10
	::System::Action* ENIHJHILBHJ; // 0x18
	::JLHLFBPGJEG* FNBOEMNMCMG; // 0x20
	::System::Int32 GFFMHPMPOKP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_IPKGKEGLIEO__CTOR_OFFSET))(this);
	}

	::System::Void KCIEHGLONJN(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_IPKGKEGLIEO_KCIEHGLONJN_OFFSET))(this, GFHIGMFALEB, GMMOMGHMCJI);
	}
};
