#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_88F0685479156DD9_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1EB52740)
#define IFIX_IFIXPATCHED_88F0685479156DD9_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1EB52700)
#define IFIX_IFIXPATCHED_88F0685479156DD9__CCTOR_OFFSET UNITYSDK_OFFSET(0x1EB526F0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_88F0685479156DD9_TypeDefinitionIndex = 38959;

	class IFixPatched_88F0685479156DD9 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_88F0685479156DD9__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_88F0685479156DD9_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_88F0685479156DD9_ISPATCHED_OFFSET))(id);
		}
	};
}
