#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_06CEF4248AD8462F_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x20E469B0)
#define IFIX_IFIXPATCHED_06CEF4248AD8462F_SETPATCH_OFFSET UNITYSDK_OFFSET(0x20E46970)
#define IFIX_IFIXPATCHED_06CEF4248AD8462F__CCTOR_OFFSET UNITYSDK_OFFSET(0x20E46960)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_06CEF4248AD8462F_TypeDefinitionIndex = 29603;

	class IFixPatched_06CEF4248AD8462F : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_06CEF4248AD8462F__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_06CEF4248AD8462F_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_06CEF4248AD8462F_ISPATCHED_OFFSET))(id);
		}
	};
}
