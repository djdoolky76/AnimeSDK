#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int GizmosContext_PoolFactory_1_TypeDefinitionIndex = 9822;

	template <typename T>
	class GizmosContext_PoolFactory_1 : public ::System::Object
	{
	public:
		static ::System::Func_1<T>** StaticGet_CreateFunc()
		{
			return (::System::Func_1<T>**)Il2CppClass::FromTypeDefinitionIndex(GizmosContext_PoolFactory_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
