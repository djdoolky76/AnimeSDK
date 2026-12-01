#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/OHOJBJGCIJL.h"

class KGIDOKBGFLI;
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define AOKCEOINHKO_NCEACDEECKI_OFFSET UNITYSDK_OFFSET(0x179DED20)
#define AOKCEOINHKO_SPAWN_OFFSET UNITYSDK_OFFSET(0x179DED30)
#define AOKCEOINHKO__CTOR_OFFSET UNITYSDK_OFFSET(0x179DEE70)

inline static constexpr unsigned int AOKCEOINHKO_TypeDefinitionIndex = 87083;

class AOKCEOINHKO : public ::OHOJBJGCIJL
{
public:
	::System::Void _ctor(::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL, ::UnityEngine::Transform* ICPIPBJBEJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AOKCEOINHKO__CTOR_OFFSET))(this, HBJOMBHDEDL, ICPIPBJBEJL);
	}

	::MoleMole::HollowChessPieceSizeType NCEACDEECKI()
	{
		return ((::MoleMole::HollowChessPieceSizeType(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKCEOINHKO_NCEACDEECKI_OFFSET))(this);
	}

	::KGIDOKBGFLI* Spawn(::System::String* PNMFOKAHPHG, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::KGIDOKBGFLI*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AOKCEOINHKO_SPAWN_OFFSET))(this, PNMFOKAHPHG, IHLDAGIKMKN);
	}
};
