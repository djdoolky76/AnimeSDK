#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_C09C8DAE4376D98A_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x214E9010)
#define IFIX_IFIXPATCHED_C09C8DAE4376D98A_SETPATCH_OFFSET UNITYSDK_OFFSET(0x214E8FD0)
#define IFIX_IFIXPATCHED_C09C8DAE4376D98A__CCTOR_OFFSET UNITYSDK_OFFSET(0x214E8FC0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_C09C8DAE4376D98A_TypeDefinitionIndex = 100777;

	class IFixPatched_C09C8DAE4376D98A : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_C09C8DAE4376D98A__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_C09C8DAE4376D98A_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_C09C8DAE4376D98A_ISPATCHED_OFFSET))(id);
		}
	};
}
