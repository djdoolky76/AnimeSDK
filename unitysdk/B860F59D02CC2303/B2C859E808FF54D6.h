#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3B4E158ECE251EF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"

class A2042A6D0652B656;
class ED6DAF08CA3AFA5B;
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class RepContainerDelegates_3; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Entities { class BehaviorComponent; }
namespace miHoYo::HYG::Entities { class LCBlackboard; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }

#define B860F59D02CC2303_B2C859E808FF54D6_B16B52ACDB943EA6_OFFSET UNITYSDK_OFFSET(0x9D6D6E0)
#define B860F59D02CC2303_B2C859E808FF54D6_B43987D51224236B_OFFSET UNITYSDK_OFFSET(0x9D6D5E0)
#define B860F59D02CC2303_B2C859E808FF54D6_B7676E4CF097D611_OFFSET UNITYSDK_OFFSET(0x9D6DF90)
#define B860F59D02CC2303_B2C859E808FF54D6_BB265507A8061A1D_OFFSET UNITYSDK_OFFSET(0x9D6DCF0)
#define B860F59D02CC2303_B2C859E808FF54D6_BC86C88BBC978C49_OFFSET UNITYSDK_OFFSET(0x9D6DB40)
#define B860F59D02CC2303_B2C859E808FF54D6_BD9954A87842B7C6_OFFSET UNITYSDK_OFFSET(0x9D6D780)
#define B860F59D02CC2303_B2C859E808FF54D6_E9BB99EC8E79560D_OFFSET UNITYSDK_OFFSET(0x9D6E130)
#define B860F59D02CC2303_B2C859E808FF54D6_E9E61592252B4A15_OFFSET UNITYSDK_OFFSET(0x9D6DBE0)
#define B860F59D02CC2303_B2C859E808FF54D6_F11F95AF5BED9A8F_OFFSET UNITYSDK_OFFSET(0x9D6DE80)
#define B860F59D02CC2303_B2C859E808FF54D6_F328E2E651FDB3BD_OFFSET UNITYSDK_OFFSET(0x9D6DA30)
#define B860F59D02CC2303_B2C859E808FF54D6_F75072154C423DB7_OFFSET UNITYSDK_OFFSET(0x9D6D890)

namespace B860F59D02CC2303
{
	inline static constexpr unsigned int B2C859E808FF54D6_TypeDefinitionIndex = 22924;

	class B2C859E808FF54D6 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::LCBlackboard*, ::System::UInt32, ::miHoYo::HYG::Blackboard*>** StaticGet_A9494591F9983B1B()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::LCBlackboard*, ::System::UInt32, ::miHoYo::HYG::Blackboard*>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9260, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt64, ::A2042A6D0652B656*>** StaticGet_AFD7373437025B8F()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt64, ::A2042A6D0652B656*>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9268, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt64>** StaticGet_BF3D8FADC1469D03()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9270, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Blackboard*, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*>** StaticGet_ADA340DF24AE8F46()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Blackboard*, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9278, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>** StaticGet_AA126838ADAF42E2()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9280, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::A2042A6D0652B656*>** StaticGet_F0E4ED4B47562D1F()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::A2042A6D0652B656*>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9288, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt32>** StaticGet_E74A80DA057008A8()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9290, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::E3B4E158ECE251EF, ::ED6DAF08CA3AFA5B*>** StaticGet_F874553FCDD686E2()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::E3B4E158ECE251EF, ::ED6DAF08CA3AFA5B*>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x9298, 2);
		}
		static ::miHoYo::HYG::RepContainerDelegates_3<::ED6DAF08CA3AFA5B*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>** StaticGet_E709A76753B95D94()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::ED6DAF08CA3AFA5B*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>**)Il2CppClass::FromTypeDefinitionIndex(B2C859E808FF54D6_TypeDefinitionIndex)->GetStaticField(0x92A0, 2);
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::ED6DAF08CA3AFA5B*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>* B43987D51224236B()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::ED6DAF08CA3AFA5B*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_B43987D51224236B_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt32>* B16B52ACDB943EA6()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_B16B52ACDB943EA6_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>* BD9954A87842B7C6()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_BD9954A87842B7C6_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::LCBlackboard*, ::System::UInt32, ::miHoYo::HYG::Blackboard*>* F75072154C423DB7()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::LCBlackboard*, ::System::UInt32, ::miHoYo::HYG::Blackboard*>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_F75072154C423DB7_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::E3B4E158ECE251EF, ::ED6DAF08CA3AFA5B*>* F328E2E651FDB3BD()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::E3B4E158ECE251EF, ::ED6DAF08CA3AFA5B*>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_F328E2E651FDB3BD_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt64>* BC86C88BBC978C49()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::UInt64>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_BC86C88BBC978C49_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt64, ::A2042A6D0652B656*>* E9E61592252B4A15()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::UInt64, ::A2042A6D0652B656*>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_E9E61592252B4A15_OFFSET))();
		}

		static ::System::Void BB265507A8061A1D()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_BB265507A8061A1D_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::A2042A6D0652B656*>* F11F95AF5BED9A8F()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::A2042A6D0652B656*>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_F11F95AF5BED9A8F_OFFSET))();
		}

		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Blackboard*, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*>* B7676E4CF097D611()
		{
			return ((::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Blackboard*, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*>*(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_B7676E4CF097D611_OFFSET))();
		}

		static ::System::Boolean E9BB99EC8E79560D(::miHoYo::HYG::Entities::BehaviorComponent* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::BehaviorComponent*))((::PBYTE)hIl2Cpp + B860F59D02CC2303_B2C859E808FF54D6_E9BB99EC8E79560D_OFFSET))(A9CF98C4ADA39894);
		}
	};
}
