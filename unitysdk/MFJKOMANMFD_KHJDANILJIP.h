#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigRoleAvatarIcon; }
namespace System { class Action; }

#define MFJKOMANMFD_KHJDANILJIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0103A0)

inline static constexpr unsigned int MFJKOMANMFD_KHJDANILJIP_TypeDefinitionIndex = 39302;

class MFJKOMANMFD_KHJDANILJIP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Il2CppArray<::MoleMole::ConfigRoleAvatarIcon*>* DFDJBGLKHEF; // 0x18
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x20
	::System::Int32 EIIIEHDLEFJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJKOMANMFD_KHJDANILJIP__CTOR_OFFSET))(this);
	}
};
