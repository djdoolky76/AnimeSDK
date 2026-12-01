#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_6CF5D1E3F7741480_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x200BCF10)
#define IFIX_IFIXPATCHED_6CF5D1E3F7741480_SETPATCH_OFFSET UNITYSDK_OFFSET(0x200BCED0)
#define IFIX_IFIXPATCHED_6CF5D1E3F7741480__CCTOR_OFFSET UNITYSDK_OFFSET(0x200BCEC0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_6CF5D1E3F7741480_TypeDefinitionIndex = 98539;

	class IFixPatched_6CF5D1E3F7741480 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6CF5D1E3F7741480__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6CF5D1E3F7741480_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6CF5D1E3F7741480_ISPATCHED_OFFSET))(id);
		}
	};
}
