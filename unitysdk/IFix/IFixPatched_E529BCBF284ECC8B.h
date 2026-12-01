#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_E529BCBF284ECC8B_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x21510240)
#define IFIX_IFIXPATCHED_E529BCBF284ECC8B_SETPATCH_OFFSET UNITYSDK_OFFSET(0x21510200)
#define IFIX_IFIXPATCHED_E529BCBF284ECC8B__CCTOR_OFFSET UNITYSDK_OFFSET(0x215101F0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_E529BCBF284ECC8B_TypeDefinitionIndex = 29115;

	class IFixPatched_E529BCBF284ECC8B : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_E529BCBF284ECC8B__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_E529BCBF284ECC8B_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_E529BCBF284ECC8B_ISPATCHED_OFFSET))(id);
		}
	};
}
