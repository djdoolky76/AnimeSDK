#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer::FSM { template <typename T> class ReverseComparer_1; }

namespace Animancer::FSM
{
	inline static constexpr unsigned int ReverseComparer_1_TypeDefinitionIndex = 61404;

	template <typename T>
	class ReverseComparer_1 : public ::System::Object
	{
	public:
		static ::Animancer::FSM::ReverseComparer_1<T>** StaticGet_Instance()
		{
			return (::Animancer::FSM::ReverseComparer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ReverseComparer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
