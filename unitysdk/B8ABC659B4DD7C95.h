#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define B8ABC659B4DD7C95__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D6270)

inline static constexpr unsigned int B8ABC659B4DD7C95_TypeDefinitionIndex = 24131;

class B8ABC659B4DD7C95 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* BDF02D2E23BBA83B; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A7475DA676B8D93F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABC659B4DD7C95__CTOR_OFFSET))(this);
	}
};
