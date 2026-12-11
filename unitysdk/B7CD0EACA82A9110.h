#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define B7CD0EACA82A9110__CTOR_OFFSET UNITYSDK_OFFSET(0xD22B780)

inline static constexpr unsigned int B7CD0EACA82A9110_TypeDefinitionIndex = 17700;

class B7CD0EACA82A9110 : public ::System::Object
{
public:
	::System::Action* AC076349D84DE1D2; // 0x10
	::UnityEngine::GameObject* BFADF3D8BE4A3DE6; // 0x18
	::System::Single B6DFC1E5045AD675; // 0x20
	::System::Single BB7F92207E1FDABB; // 0x24
	::UnityEngine::Vector3 F24DF4D24F44FEC3; // 0x28
	::System::Single BBA85DEE62B6837B; // 0x34
	::System::Boolean F09A08F6A75CA87F; // 0x38
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 E8EA25FC441369D9; // 0x3C
	::UnityEngine::Vector3 E364D4D0EE6E5BEB; // 0x48
	::System::Single E126929482D3BDB2; // 0x54
	::UnityEngine::Quaternion FA9DC972EDF64E36; // 0x58
	::System::Single A5BEB2A3E9251140; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CD0EACA82A9110__CTOR_OFFSET))(this);
	}
};
