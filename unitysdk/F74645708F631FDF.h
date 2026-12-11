#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define F74645708F631FDF__CTOR_OFFSET UNITYSDK_OFFSET(0xC333A00)

inline static constexpr unsigned int F74645708F631FDF_TypeDefinitionIndex = 12316;

struct alignas(8) F74645708F631FDF
{
	::miHoYo::HYG::Entities::Entity A81598E7E3B31AD0; // 0x10
	::System::String* B5273FD310346EC0; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::String* F09D0AB7E4ED58F9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + F74645708F631FDF__CTOR_OFFSET))(this, B57A48BA7F25F541, F09D0AB7E4ED58F9);
	}
};
