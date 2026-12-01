#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_11FB7DE479EC9C13_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x217568B0)
#define IFIX_IFIXPATCHED_11FB7DE479EC9C13_SETPATCH_OFFSET UNITYSDK_OFFSET(0x21756870)
#define IFIX_IFIXPATCHED_11FB7DE479EC9C13__CCTOR_OFFSET UNITYSDK_OFFSET(0x21756860)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_11FB7DE479EC9C13_TypeDefinitionIndex = 98878;

	class IFixPatched_11FB7DE479EC9C13 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_11FB7DE479EC9C13__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_11FB7DE479EC9C13_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_11FB7DE479EC9C13_ISPATCHED_OFFSET))(id);
		}
	};
}
