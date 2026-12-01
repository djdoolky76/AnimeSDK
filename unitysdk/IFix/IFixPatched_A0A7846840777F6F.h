#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_A0A7846840777F6F_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1FCF6430)
#define IFIX_IFIXPATCHED_A0A7846840777F6F_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1FCF63F0)
#define IFIX_IFIXPATCHED_A0A7846840777F6F__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCF63E0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_A0A7846840777F6F_TypeDefinitionIndex = 100604;

	class IFixPatched_A0A7846840777F6F : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_A0A7846840777F6F__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_A0A7846840777F6F_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_A0A7846840777F6F_ISPATCHED_OFFSET))(id);
		}
	};
}
