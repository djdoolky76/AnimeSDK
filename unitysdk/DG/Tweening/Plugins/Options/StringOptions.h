#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/ScrambleMode.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_STRINGOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD980710)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int StringOptions_TypeDefinitionIndex = 58491;

	struct alignas(8) StringOptions
	{
		::System::Boolean richTextEnabled; // 0x10
		::System::Byte _padding0[0x3];
		::DG::Tweening::ScrambleMode scrambleMode; // 0x14
		::Il2CppArray<::System::Char>* scrambledChars; // 0x18
		::System::Int32 startValueStrippedLength; // 0x20
		::System::Int32 changeValueStrippedLength; // 0x24

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_STRINGOPTIONS_RESET_OFFSET))(this);
		}
	};
}
