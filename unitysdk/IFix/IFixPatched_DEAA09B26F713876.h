#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_DEAA09B26F713876_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x2000FED0)
#define IFIX_IFIXPATCHED_DEAA09B26F713876_SETPATCH_OFFSET UNITYSDK_OFFSET(0x2000FE90)
#define IFIX_IFIXPATCHED_DEAA09B26F713876__CCTOR_OFFSET UNITYSDK_OFFSET(0x2000FE80)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_DEAA09B26F713876_TypeDefinitionIndex = 27673;

	class IFixPatched_DEAA09B26F713876 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_DEAA09B26F713876__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_DEAA09B26F713876_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_DEAA09B26F713876_ISPATCHED_OFFSET))(id);
		}
	};
}
