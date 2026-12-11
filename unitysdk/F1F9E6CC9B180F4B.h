#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A2AF1B0A651BFFE2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class InputActionToTagConfig; }

#define F1F9E6CC9B180F4B_AC2AE7D18F93F529_OFFSET UNITYSDK_OFFSET(0xC283AC0)
#define F1F9E6CC9B180F4B_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xC283AB0)
#define F1F9E6CC9B180F4B_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xC283AD0)
#define F1F9E6CC9B180F4B__CTOR_OFFSET UNITYSDK_OFFSET(0xC283B80)

inline static constexpr unsigned int F1F9E6CC9B180F4B_TypeDefinitionIndex = 12115;

class F1F9E6CC9B180F4B : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::InputActionToTagConfig* FC5DBCD28652AF26; // 0x10
	::System::Action_1<::A2AF1B0A651BFFE2>* B15E8D97D34C0F75; // 0x18
	::System::Boolean F5C459FB7A2E4A11; // 0x20
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag B0F49E7EEEAAAC8A; // 0x24

	::System::Void _ctor(::miHoYo::HYG::Entities::InputActionToTagConfig* F060E33C3417F783, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_1<::A2AF1B0A651BFFE2>* EBCE73829426CF97)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InputActionToTagConfig*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::A2AF1B0A651BFFE2>*))((::PBYTE)hIl2Cpp + F1F9E6CC9B180F4B__CTOR_OFFSET))(this, F060E33C3417F783, AF861BD530DB4C30, EBCE73829426CF97);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F1F9E6CC9B180F4B_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Void AC2AE7D18F93F529(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F1F9E6CC9B180F4B_AC2AE7D18F93F529_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F1F9E6CC9B180F4B_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}
};
