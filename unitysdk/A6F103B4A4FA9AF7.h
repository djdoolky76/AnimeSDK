#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class String; }

#define A6F103B4A4FA9AF7__CTOR_OFFSET UNITYSDK_OFFSET(0xB7E1DB0)

inline static constexpr unsigned int A6F103B4A4FA9AF7_TypeDefinitionIndex = 8947;

struct alignas(8) A6F103B4A4FA9AF7
{
	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347; // 0x10
	::System::String* EACB144FB69A1BB1; // 0x5C0
	::System::Boolean FAE62248F8050B06; // 0x5C8

	::System::Void _ctor(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347, ::System::String* EACB144FB69A1BB1, ::System::Boolean FAE62248F8050B06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + A6F103B4A4FA9AF7__CTOR_OFFSET))(this, AB86B43DFE29D347, EACB144FB69A1BB1, FAE62248F8050B06);
	}
};
