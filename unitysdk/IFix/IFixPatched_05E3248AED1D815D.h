#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_05E3248AED1D815D_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x20522B30)
#define IFIX_IFIXPATCHED_05E3248AED1D815D_SETPATCH_OFFSET UNITYSDK_OFFSET(0x20522AF0)
#define IFIX_IFIXPATCHED_05E3248AED1D815D__CCTOR_OFFSET UNITYSDK_OFFSET(0x20522AE0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_05E3248AED1D815D_TypeDefinitionIndex = 19321;

	class IFixPatched_05E3248AED1D815D : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_05E3248AED1D815D__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_05E3248AED1D815D_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_05E3248AED1D815D_ISPATCHED_OFFSET))(id);
		}
	};
}
