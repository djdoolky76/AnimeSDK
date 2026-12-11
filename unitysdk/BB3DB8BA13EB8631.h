#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1F9E6CC9B180F4B.h"
#include "unitysdk/A2AF1B0A651BFFE2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class InputActionToTagConfig; }

#define BB3DB8BA13EB8631_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA96C980)
#define BB3DB8BA13EB8631_E13B01B679174473_OFFSET UNITYSDK_OFFSET(0xA96C640)
#define BB3DB8BA13EB8631_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xA96C650)
#define BB3DB8BA13EB8631_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xA96C8B0)
#define BB3DB8BA13EB8631__CTOR_OFFSET UNITYSDK_OFFSET(0xA96C950)

inline static constexpr unsigned int BB3DB8BA13EB8631_TypeDefinitionIndex = 3673;

class BB3DB8BA13EB8631 : public ::F1F9E6CC9B180F4B
{
public:
	::System::Void _ctor(::miHoYo::HYG::Entities::InputActionToTagConfig* F060E33C3417F783, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_1<::A2AF1B0A651BFFE2>* EBCE73829426CF97)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InputActionToTagConfig*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::A2AF1B0A651BFFE2>*))((::PBYTE)hIl2Cpp + BB3DB8BA13EB8631__CTOR_OFFSET))(this, F060E33C3417F783, AF861BD530DB4C30, EBCE73829426CF97);
	}

	::System::Void E13B01B679174473(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BB3DB8BA13EB8631_E13B01B679174473_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BB3DB8BA13EB8631_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB3DB8BA13EB8631_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB3DB8BA13EB8631_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
