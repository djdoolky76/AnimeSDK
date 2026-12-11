#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EC4E1540D62D14CF__CTOR_OFFSET UNITYSDK_OFFSET(0xC5EE4C0)

inline static constexpr unsigned int EC4E1540D62D14CF_TypeDefinitionIndex = 13442;

class EC4E1540D62D14CF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EditingEntityData>* B4D2A8C25838B5F1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4E1540D62D14CF__CTOR_OFFSET))(this);
	}
};
