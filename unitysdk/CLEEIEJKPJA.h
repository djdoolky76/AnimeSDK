#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/OHOJBJGCIJL.h"

class NDJHBMPMMFB;
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define CLEEIEJKPJA_NCEACDEECKI_OFFSET UNITYSDK_OFFSET(0x1961C950)
#define CLEEIEJKPJA_SPAWN_OFFSET UNITYSDK_OFFSET(0x1961C960)
#define CLEEIEJKPJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1961CAB0)

inline static constexpr unsigned int CLEEIEJKPJA_TypeDefinitionIndex = 66539;

class CLEEIEJKPJA : public ::OHOJBJGCIJL
{
public:
	::System::Void _ctor(::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL, ::UnityEngine::Transform* ICPIPBJBEJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CLEEIEJKPJA__CTOR_OFFSET))(this, HBJOMBHDEDL, ICPIPBJBEJL);
	}

	::MoleMole::HollowChessPieceSizeType NCEACDEECKI()
	{
		return ((::MoleMole::HollowChessPieceSizeType(*)(::PVOID))((::PBYTE)hIl2Cpp + CLEEIEJKPJA_NCEACDEECKI_OFFSET))(this);
	}

	::NDJHBMPMMFB* Spawn(::System::String* PNMFOKAHPHG, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::NDJHBMPMMFB*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CLEEIEJKPJA_SPAWN_OFFSET))(this, PNMFOKAHPHG, IHLDAGIKMKN);
	}
};
