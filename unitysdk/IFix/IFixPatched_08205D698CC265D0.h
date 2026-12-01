#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_08205D698CC265D0_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x21798BD0)
#define IFIX_IFIXPATCHED_08205D698CC265D0_SETPATCH_OFFSET UNITYSDK_OFFSET(0x21798B90)
#define IFIX_IFIXPATCHED_08205D698CC265D0__CCTOR_OFFSET UNITYSDK_OFFSET(0x21798B80)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_08205D698CC265D0_TypeDefinitionIndex = 100685;

	class IFixPatched_08205D698CC265D0 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_08205D698CC265D0__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_08205D698CC265D0_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_08205D698CC265D0_ISPATCHED_OFFSET))(id);
		}
	};
}
