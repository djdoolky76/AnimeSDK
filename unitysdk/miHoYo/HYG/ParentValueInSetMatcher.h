#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ParentValueMatcher.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PARENTVALUEINSETMATCHER_MATCH_OFFSET UNITYSDK_OFFSET(0xAE4DB80)
#define MIHOYO_HYG_PARENTVALUEINSETMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xAE4DB20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParentValueInSetMatcher_TypeDefinitionIndex = 5445;

	class ParentValueInSetMatcher : public ::miHoYo::HYG::ParentValueMatcher
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* expectedValues; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTVALUEINSETMATCHER__CTOR_OFFSET))(this);
		}

		::System::Boolean Match(::System::Object* F16C8894A4F6894B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTVALUEINSETMATCHER_MATCH_OFFSET))(this, F16C8894A4F6894B);
		}
	};
}
