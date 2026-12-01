#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JPBENLEFBMI;
namespace MoleMole::Config { class HollowChessboardParticleConfig; }
namespace UnityEngine { class GameObject; }

#define IIGOFGGEPFF_SPAWN_OFFSET UNITYSDK_OFFSET(0xD0575D0)
#define IIGOFGGEPFF__CTOR_OFFSET UNITYSDK_OFFSET(0xD057630)

inline static constexpr unsigned int IIGOFGGEPFF_TypeDefinitionIndex = 88876;

class IIGOFGGEPFF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGOFGGEPFF__CTOR_OFFSET))(this);
	}

	::JPBENLEFBMI* Spawn(::UnityEngine::GameObject* EKCOBCLANAO, ::MoleMole::Config::HollowChessboardParticleConfig* HBJOMBHDEDL)
	{
		return ((::JPBENLEFBMI*(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Config::HollowChessboardParticleConfig*))((::PBYTE)hIl2Cpp + IIGOFGGEPFF_SPAWN_OFFSET))(this, EKCOBCLANAO, HBJOMBHDEDL);
	}
};
