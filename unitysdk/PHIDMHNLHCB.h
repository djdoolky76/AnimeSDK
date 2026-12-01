#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/OHOJBJGCIJL.h"

class CLNPOLGDHFE;
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define PHIDMHNLHCB_NCEACDEECKI_OFFSET UNITYSDK_OFFSET(0x195A1FA0)
#define PHIDMHNLHCB_SPAWN_OFFSET UNITYSDK_OFFSET(0x195A1FB0)
#define PHIDMHNLHCB__CTOR_OFFSET UNITYSDK_OFFSET(0x195A20F0)

inline static constexpr unsigned int PHIDMHNLHCB_TypeDefinitionIndex = 52038;

class PHIDMHNLHCB : public ::OHOJBJGCIJL
{
public:
	::System::Void _ctor(::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL, ::UnityEngine::Transform* ICPIPBJBEJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PHIDMHNLHCB__CTOR_OFFSET))(this, HBJOMBHDEDL, ICPIPBJBEJL);
	}

	::MoleMole::HollowChessPieceSizeType NCEACDEECKI()
	{
		return ((::MoleMole::HollowChessPieceSizeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PHIDMHNLHCB_NCEACDEECKI_OFFSET))(this);
	}

	::CLNPOLGDHFE* Spawn(::System::String* PNMFOKAHPHG, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::CLNPOLGDHFE*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PHIDMHNLHCB_SPAWN_OFFSET))(this, PNMFOKAHPHG, IHLDAGIKMKN);
	}
};
