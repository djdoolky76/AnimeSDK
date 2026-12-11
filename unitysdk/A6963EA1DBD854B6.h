#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"

#define A6963EA1DBD854B6_AFEE888C4B094045_OFFSET UNITYSDK_OFFSET(0xA5D31F0)

inline static constexpr unsigned int A6963EA1DBD854B6_TypeDefinitionIndex = 2711;

class A6963EA1DBD854B6 : public ::System::Object
{
public:
	static ::Unity::Mathematics::quaternion AFEE888C4B094045(::Unity::Mathematics::float3& F4191CE07968336A, ::Unity::Mathematics::float3& F057CEE851D2D769)
	{
		return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + A6963EA1DBD854B6_AFEE888C4B094045_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
	}
};
