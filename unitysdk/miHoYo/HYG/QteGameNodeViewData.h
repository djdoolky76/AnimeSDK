#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_QTEGAMENODEVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCFA1EC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QteGameNodeViewData_TypeDefinitionIndex = 17030;

	class QteGameNodeViewData : public ::System::Object
	{
	public:
		::System::String* icon; // 0x10
		::System::UInt32 nodeId; // 0x18
		::System::UInt32 keyCode; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QTEGAMENODEVIEWDATA__CTOR_OFFSET))(this);
		}
	};
}
