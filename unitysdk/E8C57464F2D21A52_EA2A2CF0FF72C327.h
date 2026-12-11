#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define E8C57464F2D21A52_EA2A2CF0FF72C327_EC957DE565D98464_OFFSET UNITYSDK_OFFSET(0xD3A8760)

inline static constexpr unsigned int E8C57464F2D21A52_EA2A2CF0FF72C327_TypeDefinitionIndex = 18271;

struct alignas(8) E8C57464F2D21A52_EA2A2CF0FF72C327
{
	::Il2CppArray<::System::Object*>* EC65114A4D4DE218; // 0x10
	::System::Single AAB387107582EC4F; // 0x18
	::System::Single FE3644AD2C619AF6; // 0x1C

	::System::Boolean EC957DE565D98464()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_EA2A2CF0FF72C327_EC957DE565D98464_OFFSET))(this);
	}
};
