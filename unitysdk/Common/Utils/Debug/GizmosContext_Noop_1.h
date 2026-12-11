#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int GizmosContext_Noop_1_TypeDefinitionIndex = 9820;

	template <typename T>
	class GizmosContext_Noop_1 : public ::System::Object
	{
	public:
		static T* StaticGet_Instance()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(GizmosContext_Noop_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
