#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_MDBBASEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x846C9F0)

namespace Mdb
{
	inline static constexpr unsigned int MdbBaseObj_TypeDefinitionIndex = 46519;

	class MdbBaseObj : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBBASEOBJ__CTOR_OFFSET))(this);
		}
	};
}
