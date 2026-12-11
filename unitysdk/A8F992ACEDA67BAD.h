#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define A8F992ACEDA67BAD__CTOR_OFFSET UNITYSDK_OFFSET(0xA70F6F0)

inline static constexpr unsigned int A8F992ACEDA67BAD_TypeDefinitionIndex = 25834;

struct alignas(8) A8F992ACEDA67BAD
{
	::miHoYo::HYG::Entities::Entity B62468297BB1195A; // 0x10
	::System::Boolean B54DA89A68A5728A; // 0x20
	::System::Byte _padding0[0x7];
	::System::Action_1<::AC2FCAAC4A134200>* BC4FD5E25733084C; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E7FA36B41D40E9D4, ::System::Boolean F0671292525957AD, ::System::Action_1<::AC2FCAAC4A134200>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*))((::PBYTE)hIl2Cpp + A8F992ACEDA67BAD__CTOR_OFFSET))(this, E7FA36B41D40E9D4, F0671292525957AD, B3D271288425E9AB);
	}
};
