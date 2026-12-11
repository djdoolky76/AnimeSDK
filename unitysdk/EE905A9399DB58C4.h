#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"

class ED6DAF08CA3AFA5B;
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class RepContainerDelegates_3; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }

#define EE905A9399DB58C4__CCTOR_OFFSET UNITYSDK_OFFSET(0x8DAD0D0)

inline static constexpr unsigned int EE905A9399DB58C4_TypeDefinitionIndex = 21280;

class EE905A9399DB58C4 : public ::System::Object
{
public:
	static ::miHoYo::HYG::RepContainerDelegates_3<::ED6DAF08CA3AFA5B*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::miHoYo::HYG::RepContainerDelegates_3<::ED6DAF08CA3AFA5B*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>**)Il2CppClass::FromTypeDefinitionIndex(EE905A9399DB58C4_TypeDefinitionIndex)->GetStaticField(0x7D68, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EE905A9399DB58C4__CCTOR_OFFSET))();
	}
};
