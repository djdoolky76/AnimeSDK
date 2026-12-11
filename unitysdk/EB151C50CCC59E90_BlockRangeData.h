#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EB151C50CCC59E90_BLOCKRANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x745D5E0)

inline static constexpr unsigned int EB151C50CCC59E90_BlockRangeData_TypeDefinitionIndex = 37507;

class EB151C50CCC59E90_BlockRangeData : public ::System::Object
{
public:
	::System::Int32 minBlockId; // 0x10
	::System::Int32 maxBlockId; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB151C50CCC59E90_BLOCKRANGEDATA__CTOR_OFFSET))(this);
	}
};
