#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_SHAREDSTRLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD6DAE0)

namespace MoleMole
{
	inline static constexpr unsigned int SharedStrList_TypeDefinitionIndex = 68076;

	class SharedStrList
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SHAREDSTRLIST__CTOR_OFFSET))(this);
		}
	};
}
