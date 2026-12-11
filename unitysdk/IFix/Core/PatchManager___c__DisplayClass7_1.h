#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix::Core { class WrappersManager; }

#define IFIX_CORE_PATCHMANAGER___C__DISPLAYCLASS7_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13CE8D80)
#define IFIX_CORE_PATCHMANAGER___C__DISPLAYCLASS7_1__LOAD_B__1_OFFSET UNITYSDK_OFFSET(0x13CEA2A0)

namespace IFix::Core
{
	inline static constexpr unsigned int PatchManager___c__DisplayClass7_1_TypeDefinitionIndex = 60189;

	class PatchManager___c__DisplayClass7_1 : public ::System::Object
	{
	public:
		::IFix::Core::WrappersManager* wrapperManager; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER___C__DISPLAYCLASS7_1__CTOR_OFFSET))(this);
		}

		::System::Void _Load_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER___C__DISPLAYCLASS7_1__LOAD_B__1_OFFSET))(this);
		}
	};
}
