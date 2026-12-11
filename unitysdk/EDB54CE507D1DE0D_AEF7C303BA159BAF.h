#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define EDB54CE507D1DE0D_AEF7C303BA159BAF_FF21E182718A72F9_OFFSET UNITYSDK_OFFSET(0x9ED8830)
#define EDB54CE507D1DE0D_AEF7C303BA159BAF__CTOR_OFFSET UNITYSDK_OFFSET(0x9EC05D0)

inline static constexpr unsigned int EDB54CE507D1DE0D_AEF7C303BA159BAF_TypeDefinitionIndex = 23302;

class EDB54CE507D1DE0D_AEF7C303BA159BAF : public ::System::Object
{
public:
	::System::Single AD4685B9D31C01D3; // 0x10
	::System::Single BBF79B59AC6042E1; // 0x14
	::UnityEngine::Quaternion F9F302CC8D487C44; // 0x18
	::System::Single BF17B12FF9994D02; // 0x28
	::UnityEngine::Vector3 A1E9FC52BB90CAF8; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_AEF7C303BA159BAF__CTOR_OFFSET))(this);
	}

	::System::Boolean FF21E182718A72F9(::UnityEngine::RaycastHit BA1AA1DEAD5785F4)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_AEF7C303BA159BAF_FF21E182718A72F9_OFFSET))(this, BA1AA1DEAD5785F4);
	}
};
