#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EB151C50CCC59E90_BlockRangeData;
class EB151C50CCC59E90_LayoutData;

#define EB151C50CCC59E90_BUILDLAYOUTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x745D5D0)

inline static constexpr unsigned int EB151C50CCC59E90_BuildLayoutData_TypeDefinitionIndex = 37508;

class EB151C50CCC59E90_BuildLayoutData : public ::System::Object
{
public:
	::EB151C50CCC59E90_LayoutData* layout; // 0x10
	::EB151C50CCC59E90_BlockRangeData* allBlocks; // 0x18
	::EB151C50CCC59E90_BlockRangeData* luaAndDataBlocks; // 0x20
	::EB151C50CCC59E90_BlockRangeData* onDemandDataBlocks; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB151C50CCC59E90_BUILDLAYOUTDATA__CTOR_OFFSET))(this);
	}
};
