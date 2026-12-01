#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_542FB1785D85D911_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x211F6140)
#define IFIX_IFIXPATCHED_542FB1785D85D911_SETPATCH_OFFSET UNITYSDK_OFFSET(0x211F60E0)
#define IFIX_IFIXPATCHED_542FB1785D85D911__CCTOR_OFFSET UNITYSDK_OFFSET(0x211F60D0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_542FB1785D85D911_TypeDefinitionIndex = 18409;

	class IFixPatched_542FB1785D85D911 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_542FB1785D85D911__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_542FB1785D85D911_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_542FB1785D85D911_ISPATCHED_OFFSET))(id);
		}
	};
}
