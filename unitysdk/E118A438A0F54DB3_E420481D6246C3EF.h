#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E118A438A0F54DB3;
namespace System { class Action; }

#define E118A438A0F54DB3_E420481D6246C3EF_B28AA4FC2CE7A69B_OFFSET UNITYSDK_OFFSET(0x8D368A0)
#define E118A438A0F54DB3_E420481D6246C3EF__CTOR_OFFSET UNITYSDK_OFFSET(0x8D334F0)

inline static constexpr unsigned int E118A438A0F54DB3_E420481D6246C3EF_TypeDefinitionIndex = 21074;

class E118A438A0F54DB3_E420481D6246C3EF : public ::System::Object
{
public:
	::E118A438A0F54DB3* BC616BB28EA26010; // 0x10
	::System::Action* AC076349D84DE1D2; // 0x18
	::UnityEngine::Quaternion EBD79773856AA7FD; // 0x20
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E420481D6246C3EF__CTOR_OFFSET))(this);
	}

	::System::Void B28AA4FC2CE7A69B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E420481D6246C3EF_B28AA4FC2CE7A69B_OFFSET))(this);
	}
};
