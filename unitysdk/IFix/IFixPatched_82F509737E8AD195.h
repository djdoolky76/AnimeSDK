#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_82F509737E8AD195_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x13C6ABA0)
#define IFIX_IFIXPATCHED_82F509737E8AD195_SETPATCH_OFFSET UNITYSDK_OFFSET(0x13C6AB60)
#define IFIX_IFIXPATCHED_82F509737E8AD195__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C6AB50)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_82F509737E8AD195_TypeDefinitionIndex = 96883;

	class IFixPatched_82F509737E8AD195 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_82F509737E8AD195__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_82F509737E8AD195_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_82F509737E8AD195_ISPATCHED_OFFSET))(id);
		}
	};
}
