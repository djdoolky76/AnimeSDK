#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ComponentType.h"

namespace System { class Type; }

#define F1EB4D25AA599416_AC893746CA6E13AF_OFFSET UNITYSDK_OFFSET(0xB563F30)
#define F1EB4D25AA599416_F1FA88C58AB20B58_OFFSET UNITYSDK_OFFSET(0xB563F20)
#define F1EB4D25AA599416__CTOR_OFFSET UNITYSDK_OFFSET(0xB563F40)

inline static constexpr unsigned int F1EB4D25AA599416_TypeDefinitionIndex = 7926;

struct alignas(8) F1EB4D25AA599416
{
	::System::Type* AB31365F603B6839; // 0x10
	::miHoYo::HYG::Entities::ComponentType ECFBF812739DE1FD; // 0x18

	::System::Void _ctor(::System::Type* E753E48A13C66047, ::miHoYo::HYG::Entities::ComponentType A446996F50BA2D0B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::Entities::ComponentType))((::PBYTE)hIl2Cpp + F1EB4D25AA599416__CTOR_OFFSET))(this, E753E48A13C66047, A446996F50BA2D0B);
	}

	::miHoYo::HYG::Entities::ComponentType F1FA88C58AB20B58()
	{
		return ((::miHoYo::HYG::Entities::ComponentType(*)(::PVOID))((::PBYTE)hIl2Cpp + F1EB4D25AA599416_F1FA88C58AB20B58_OFFSET))(this);
	}

	::System::Type* AC893746CA6E13AF()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1EB4D25AA599416_AC893746CA6E13AF_OFFSET))(this);
	}
};
