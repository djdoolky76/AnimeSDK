#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_FPSTOOL_CHANGELISTJSON__CTOR_OFFSET UNITYSDK_OFFSET(0xCBC9250)

namespace miHoYo
{
	inline static constexpr unsigned int FPSTool_ChangeListJson_TypeDefinitionIndex = 15575;

	class FPSTool_ChangeListJson : public ::System::Object
	{
	public:
		::System::Int32 changelist; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_CHANGELISTJSON__CTOR_OFFSET))(this);
		}
	};
}
