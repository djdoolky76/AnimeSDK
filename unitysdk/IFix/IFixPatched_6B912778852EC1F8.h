#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_6B912778852EC1F8_ISPATCHED_OFFSET UNITYSDK_OFFSET(0xDD18710)
#define IFIX_IFIXPATCHED_6B912778852EC1F8_SETPATCH_OFFSET UNITYSDK_OFFSET(0xDD186D0)
#define IFIX_IFIXPATCHED_6B912778852EC1F8__CCTOR_OFFSET UNITYSDK_OFFSET(0xDD186C0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_6B912778852EC1F8_TypeDefinitionIndex = 100852;

	class IFixPatched_6B912778852EC1F8 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6B912778852EC1F8__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6B912778852EC1F8_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_6B912778852EC1F8_ISPATCHED_OFFSET))(id);
		}
	};
}
