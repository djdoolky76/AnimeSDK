#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AffairData; }

#define AA08F860E779AC2C_B55918E05DC7D61C_OFFSET UNITYSDK_OFFSET(0xA769170)

inline static constexpr unsigned int AA08F860E779AC2C_TypeDefinitionIndex = 2916;

class AA08F860E779AC2C : public ::System::Object
{
public:
	static ::System::Boolean B55918E05DC7D61C(::Proto::AffairData* B72F5405BA5CDF15)
	{
		return ((::System::Boolean(*)(::Proto::AffairData*))((::PBYTE)hIl2Cpp + AA08F860E779AC2C_B55918E05DC7D61C_OFFSET))(B72F5405BA5CDF15);
	}
};
