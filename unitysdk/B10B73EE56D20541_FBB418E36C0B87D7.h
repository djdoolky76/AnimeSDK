#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10B73EE56D20541;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Texture2D; }

#define B10B73EE56D20541_FBB418E36C0B87D7_A94E2C6F17C94CBE_OFFSET UNITYSDK_OFFSET(0xA421BC0)
#define B10B73EE56D20541_FBB418E36C0B87D7__CTOR_OFFSET UNITYSDK_OFFSET(0xA41C1B0)

inline static constexpr unsigned int B10B73EE56D20541_FBB418E36C0B87D7_TypeDefinitionIndex = 24854;

class B10B73EE56D20541_FBB418E36C0B87D7 : public ::System::Object
{
public:
	::B10B73EE56D20541* BC616BB28EA26010; // 0x10
	::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10B73EE56D20541_FBB418E36C0B87D7__CTOR_OFFSET))(this);
	}

	::System::Void A94E2C6F17C94CBE(::UnityEngine::Texture2D* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + B10B73EE56D20541_FBB418E36C0B87D7_A94E2C6F17C94CBE_OFFSET))(this, B8D498C47B287F78);
	}
};
