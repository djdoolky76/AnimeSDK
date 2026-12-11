#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_CORE_XIDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CE4A00)

namespace IFix::Core
{
	inline static constexpr unsigned int XIDAttribute_TypeDefinitionIndex = 60175;

	class XIDAttribute : public ::System::Attribute
	{
	public:
		::System::Int32 ID; // 0x10

		::System::Void _ctor(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_XIDATTRIBUTE__CTOR_OFFSET))(this, F91819856C862CCF);
		}
	};
}
