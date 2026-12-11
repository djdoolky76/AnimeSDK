#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_RECORDHANDLEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xD0FA7F0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int RecordHandleItem_TypeDefinitionIndex = 17293;

	class RecordHandleItem : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_RECORDHANDLEITEM__CTOR_OFFSET))(this);
		}
	};
}
