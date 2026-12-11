#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAA563C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xAA563B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMaxInt32_TypeDefinitionIndex = 3863;

	class ConfigVarMaxInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT32_GETRESULT_OFFSET))(this);
		}
	};
}
