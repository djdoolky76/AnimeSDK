#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class RepContainerDelegates_3; }
namespace miHoYo::HYG::Entities { class BehaviorComponent; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BehaviorComponentRepListDelegates_1_TypeDefinitionIndex = 24415;

	template <typename T>
	class BehaviorComponentRepListDelegates_1 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::Object*>** StaticGet_Instance()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::miHoYo::HYG::Entities::BehaviorComponent*, ::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BehaviorComponentRepListDelegates_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
