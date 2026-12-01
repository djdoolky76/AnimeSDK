#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define BBPNABCEHLA_BDLCJJFNHBM_OFFSET UNITYSDK_OFFSET(0x14B4E8D0)
#define BBPNABCEHLA_BIIGJBFPGPF_OFFSET UNITYSDK_OFFSET(0x14B4E4D0)
#define BBPNABCEHLA_LHBNNJILKHG_OFFSET UNITYSDK_OFFSET(0x14B4E800)
#define BBPNABCEHLA_MOPBAINGDKM_OFFSET UNITYSDK_OFFSET(0x14B4E6E0)
#define BBPNABCEHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14B4E4C0)

inline static constexpr unsigned int BBPNABCEHLA_TypeDefinitionIndex = 63533;

class BBPNABCEHLA : public ::System::Object
{
public:
	::System::String* JHIHCPHFADM; // 0x10
	::UnityEngine::Animator* OMAKEFHEICM; // 0x18
	::MoleMole::Battle::Entity* CMAGFGICHHE; // 0x20
	::UnityEngine::GameObject* DKFBONNHPPO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPNABCEHLA__CTOR_OFFSET))(this);
	}

	::System::Void BIIGJBFPGPF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBPNABCEHLA_BIIGJBFPGPF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void MOPBAINGDKM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BBPNABCEHLA_MOPBAINGDKM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void LHBNNJILKHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPNABCEHLA_LHBNNJILKHG_OFFSET))(this);
	}

	::System::Void BDLCJJFNHBM(::UnityEngine::Material* BLNEMODILAM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + BBPNABCEHLA_BDLCJJFNHBM_OFFSET))(this, BLNEMODILAM);
	}
};
