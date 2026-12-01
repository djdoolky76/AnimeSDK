#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_09E6A3196D271D8C_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1E3FEFE0)
#define IFIX_IFIXPATCHED_09E6A3196D271D8C_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1E3FEFA0)
#define IFIX_IFIXPATCHED_09E6A3196D271D8C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3FEF90)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_09E6A3196D271D8C_TypeDefinitionIndex = 36947;

	class IFixPatched_09E6A3196D271D8C : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_09E6A3196D271D8C__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_09E6A3196D271D8C_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_09E6A3196D271D8C_ISPATCHED_OFFSET))(id);
		}
	};
}
