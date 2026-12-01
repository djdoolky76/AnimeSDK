#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_2F0DF105A21785A4_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x21101850)
#define IFIX_IFIXPATCHED_2F0DF105A21785A4_SETPATCH_OFFSET UNITYSDK_OFFSET(0x21101810)
#define IFIX_IFIXPATCHED_2F0DF105A21785A4__CCTOR_OFFSET UNITYSDK_OFFSET(0x21101800)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_2F0DF105A21785A4_TypeDefinitionIndex = 37620;

	class IFixPatched_2F0DF105A21785A4 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_2F0DF105A21785A4__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_2F0DF105A21785A4_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_2F0DF105A21785A4_ISPATCHED_OFFSET))(id);
		}
	};
}
