#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_FEA6AE8DD340A463_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1E542CF0)
#define IFIX_IFIXPATCHED_FEA6AE8DD340A463_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1E542CB0)
#define IFIX_IFIXPATCHED_FEA6AE8DD340A463__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E542CA0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_FEA6AE8DD340A463_TypeDefinitionIndex = 35661;

	class IFixPatched_FEA6AE8DD340A463 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_FEA6AE8DD340A463__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_FEA6AE8DD340A463_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_FEA6AE8DD340A463_ISPATCHED_OFFSET))(id);
		}
	};
}
