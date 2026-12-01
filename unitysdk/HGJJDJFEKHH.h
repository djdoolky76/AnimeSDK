#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define HGJJDJFEKHH__CTOR_OFFSET UNITYSDK_OFFSET(0x18C04230)

inline static constexpr unsigned int HGJJDJFEKHH_TypeDefinitionIndex = 50835;

class HGJJDJFEKHH : public ::System::Attribute
{
public:
	::System::Type* FPNDOHINMIP; // 0x10

	::System::Void _ctor(::System::Type* ODICGKGNLCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + HGJJDJFEKHH__CTOR_OFFSET))(this, ODICGKGNLCO);
	}
};
