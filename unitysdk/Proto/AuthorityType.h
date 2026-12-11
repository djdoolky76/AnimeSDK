#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AuthorityType_TypeDefinitionIndex = 30250;

	enum class AuthorityType : ::System::Int32
	{
		All = 0,
		SceneAuthority = 1,
		WorldAuthority = 2,
	};
}
