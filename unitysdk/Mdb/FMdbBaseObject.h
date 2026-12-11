#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBBASEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x846CA90)

namespace Mdb
{
	inline static constexpr unsigned int FMdbBaseObject_TypeDefinitionIndex = 46705;

	class FMdbBaseObject : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBBASEOBJECT__CTOR_OFFSET))(this);
		}
	};
}
