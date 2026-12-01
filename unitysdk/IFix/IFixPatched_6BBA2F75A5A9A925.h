#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_6BBA2F75A5A9A925_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1F4498F0)
#define IFIX_IFIXPATCHED_6BBA2F75A5A9A925_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1F4498B0)
#define IFIX_IFIXPATCHED_6BBA2F75A5A9A925__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F4498A0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_6BBA2F75A5A9A925_TypeDefinitionIndex = 97636;

	class IFixPatched_6BBA2F75A5A9A925 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6BBA2F75A5A9A925__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6BBA2F75A5A9A925_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6BBA2F75A5A9A925_ISPATCHED_OFFSET))(id);
		}
	};
}
