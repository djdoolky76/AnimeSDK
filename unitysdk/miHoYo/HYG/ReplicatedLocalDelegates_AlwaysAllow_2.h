#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F4AB949FA7244B87;
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class RepContainerDelegates_3; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedLocalDelegates_AlwaysAllow_2_TypeDefinitionIndex = 35368;

	template <typename T1, typename T2>
	class ReplicatedLocalDelegates_AlwaysAllow_2 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::RepContainerDelegates_3<::F4AB949FA7244B87*, T1, T2>** StaticGet_Instance()
		{
			return (::miHoYo::HYG::RepContainerDelegates_3<::F4AB949FA7244B87*, T1, T2>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedLocalDelegates_AlwaysAllow_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
