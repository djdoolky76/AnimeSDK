#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10B73EE56D20541;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define B10B73EE56D20541_E78778BEFCFBB828_F5B6A9882342EE24_OFFSET UNITYSDK_OFFSET(0xA421570)
#define B10B73EE56D20541_E78778BEFCFBB828__CTOR_OFFSET UNITYSDK_OFFSET(0xA41C7A0)

inline static constexpr unsigned int B10B73EE56D20541_E78778BEFCFBB828_TypeDefinitionIndex = 24852;

class B10B73EE56D20541_E78778BEFCFBB828 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::B10B73EE56D20541* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10B73EE56D20541_E78778BEFCFBB828__CTOR_OFFSET))(this);
	}

	::System::Void F5B6A9882342EE24(::UnityEngine::Texture2D* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + B10B73EE56D20541_E78778BEFCFBB828_F5B6A9882342EE24_OFFSET))(this, B8D498C47B287F78);
	}
};
