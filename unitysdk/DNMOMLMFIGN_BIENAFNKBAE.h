#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNMOMLMFIGN;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define DNMOMLMFIGN_BIENAFNKBAE_HMCILIAGAEA_OFFSET UNITYSDK_OFFSET(0x1AE93EC0)
#define DNMOMLMFIGN_BIENAFNKBAE_PMBPMPCGAKJ_OFFSET UNITYSDK_OFFSET(0x1AE93D20)
#define DNMOMLMFIGN_BIENAFNKBAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE93D10)

inline static constexpr unsigned int DNMOMLMFIGN_BIENAFNKBAE_TypeDefinitionIndex = 47428;

class DNMOMLMFIGN_BIENAFNKBAE : public ::System::Object
{
public:
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x10
	::System::Action_1<::UnityEngine::GameObject*>* CCGLIINOLOE; // 0x18
	::System::String* NEMKIJAJPDC; // 0x20
	::System::Int32 MHHECCPBKIE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_BIENAFNKBAE__CTOR_OFFSET))(this);
	}

	::System::Void PMBPMPCGAKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_BIENAFNKBAE_PMBPMPCGAKJ_OFFSET))(this);
	}

	::System::Void HMCILIAGAEA(::UnityEngine::GameObject* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_BIENAFNKBAE_HMCILIAGAEA_OFFSET))(this, OOFOCBNMLHG);
	}
};
