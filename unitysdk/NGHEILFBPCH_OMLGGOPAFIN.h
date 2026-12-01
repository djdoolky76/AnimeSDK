#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NGHEILFBPCH_OMLGGOPAFIN_IMAIEINBFPI_OFFSET UNITYSDK_OFFSET(0x14EB07F0)
#define NGHEILFBPCH_OMLGGOPAFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB07E0)

inline static constexpr unsigned int NGHEILFBPCH_OMLGGOPAFIN_TypeDefinitionIndex = 47770;

class NGHEILFBPCH_OMLGGOPAFIN : public ::System::Object
{
public:
	::System::Int32 LCEPGOEFNCI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OMLGGOPAFIN__CTOR_OFFSET))(this);
	}

	::System::Void IMAIEINBFPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OMLGGOPAFIN_IMAIEINBFPI_OFFSET))(this);
	}
};
