#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_088DFE8C201836B1_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1B0928B0)
#define IFIX_IFIXPATCHED_088DFE8C201836B1_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1B092870)
#define IFIX_IFIXPATCHED_088DFE8C201836B1__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B092860)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_088DFE8C201836B1_TypeDefinitionIndex = 22464;

	class IFixPatched_088DFE8C201836B1 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_088DFE8C201836B1__CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* maps)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_088DFE8C201836B1_SETPATCH_OFFSET))(maps);
		}

		static ::System::Boolean IsPatched(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_088DFE8C201836B1_ISPATCHED_OFFSET))(id);
		}
	};
}
