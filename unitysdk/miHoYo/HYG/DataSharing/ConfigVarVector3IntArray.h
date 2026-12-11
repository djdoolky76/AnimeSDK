#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA7474A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector3IntArray_TypeDefinitionIndex = 2849;

	class ConfigVarVector3IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
