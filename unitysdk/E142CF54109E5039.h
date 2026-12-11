#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define E142CF54109E5039__CTOR_OFFSET UNITYSDK_OFFSET(0xC381060)

inline static constexpr unsigned int E142CF54109E5039_TypeDefinitionIndex = 12542;

class E142CF54109E5039 : public ::System::Object
{
public:
	::System::Single FF0134FDC59D6DA6; // 0x10
	::System::Single EC2F92AA6AACDA89; // 0x14
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x18
	::UnityEngine::Vector3 F2DC725B4891352B; // 0x24
	::UnityEngine::Quaternion F4C7D247EFCF8BA4; // 0x30
	::UnityEngine::Quaternion F2CD129252B09A0A; // 0x40
	::UnityEngine::Quaternion B40D08FA4C14A906; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E142CF54109E5039__CTOR_OFFSET))(this);
	}
};
