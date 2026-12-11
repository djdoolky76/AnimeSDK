#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OVERHEADHINT_HINTCSTOLUADATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8D98B50)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int HintCSToLuaData_TypeDefinitionIndex = 21256;

	class HintCSToLuaData : public ::System::Object
	{
	public:
		::System::Int32 hintOrder; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 guid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_HINTCSTOLUADATA__CTOR_OFFSET))(this);
		}
	};
}
