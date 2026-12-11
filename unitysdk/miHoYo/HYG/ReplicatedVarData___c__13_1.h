#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG { class IReplicatedVar; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedVarData___c__13_1_TypeDefinitionIndex = 37282;

	template <typename T>
	class ReplicatedVarData___c__13_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedVarData___c__13_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_1<::miHoYo::HYG::IReplicatedVar*>** StaticGet___9__13_0()
		{
			return (::System::Func_1<::miHoYo::HYG::IReplicatedVar*>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedVarData___c__13_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
