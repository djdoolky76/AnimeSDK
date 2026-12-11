#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class RepContainerDelegates_3; }
namespace miHoYo::HYG::Entities { class BehaviorComponent; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BehaviorComponentRepDicDelegates_2_TypeDefinitionIndex = 1943;

	template <typename T1, typename T2>
	class BehaviorComponentRepDicDelegates_2 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Object*, ::System::Object*>** StaticGet_Instance()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BehaviorComponentRepDicDelegates_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
