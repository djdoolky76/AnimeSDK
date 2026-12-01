#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_177EAAA47935C4B0_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x20C14520)
#define IFIX_IFIXPATCHED_177EAAA47935C4B0_SETPATCH_OFFSET UNITYSDK_OFFSET(0x20C144E0)
#define IFIX_IFIXPATCHED_177EAAA47935C4B0__CCTOR_OFFSET UNITYSDK_OFFSET(0x20C144D0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_177EAAA47935C4B0_TypeDefinitionIndex = 99131;

	class IFixPatched_177EAAA47935C4B0 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_177EAAA47935C4B0__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_177EAAA47935C4B0_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_177EAAA47935C4B0_ISPATCHED_OFFSET))(id);
		}
	};
}
