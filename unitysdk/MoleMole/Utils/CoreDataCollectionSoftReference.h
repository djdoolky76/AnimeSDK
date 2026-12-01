#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_UTILS_COREDATACOLLECTIONSOFTREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x17398F60)

namespace MoleMole::Utils
{
	inline static constexpr unsigned int CoreDataCollectionSoftReference_TypeDefinitionIndex = 42903;

	class CoreDataCollectionSoftReference
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_COREDATACOLLECTIONSOFTREFERENCE__CTOR_OFFSET))(this);
		}
	};
}
