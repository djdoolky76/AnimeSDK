#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_054581E52B43F65F_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x206A5E10)
#define IFIX_IFIXPATCHED_054581E52B43F65F_SETPATCH_OFFSET UNITYSDK_OFFSET(0x206A5DD0)
#define IFIX_IFIXPATCHED_054581E52B43F65F__CCTOR_OFFSET UNITYSDK_OFFSET(0x206A5DC0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_054581E52B43F65F_TypeDefinitionIndex = 36997;

	class IFixPatched_054581E52B43F65F : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_054581E52B43F65F__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_054581E52B43F65F_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_054581E52B43F65F_ISPATCHED_OFFSET))(id);
		}
	};
}
