#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BaseData.h"

#define EXCELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x625C210)

inline static constexpr unsigned int ExcelData_TypeDefinitionIndex = 26194;

class ExcelData : public ::BaseData
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EXCELDATA__CTOR_OFFSET))(this);
	}
};
