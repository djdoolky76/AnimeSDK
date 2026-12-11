#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ParentValueMatcher.h"

namespace System { class Object; }

#define MIHOYO_HYG_PARENTVALUEEQUALSMATCHER_MATCH_OFFSET UNITYSDK_OFFSET(0xB009910)
#define MIHOYO_HYG_PARENTVALUEEQUALSMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xB009A70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParentValueEqualsMatcher_TypeDefinitionIndex = 5872;

	class ParentValueEqualsMatcher : public ::miHoYo::HYG::ParentValueMatcher
	{
	public:
		::System::Int32 expectedValue; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTVALUEEQUALSMATCHER__CTOR_OFFSET))(this);
		}

		::System::Boolean Match(::System::Object* F16C8894A4F6894B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTVALUEEQUALSMATCHER_MATCH_OFFSET))(this, F16C8894A4F6894B);
		}
	};
}
