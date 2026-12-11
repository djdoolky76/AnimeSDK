#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13CFDB60)
#define LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13CFDBD0)
#define LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13CFDC10)
#define LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13CFDBE0)
#define LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13CFDB50)
#define LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFD820)

namespace LeTai
{
	inline static constexpr unsigned int ExtensionMethods__NextFrame_d__10_TypeDefinitionIndex = 60401;

	class ExtensionMethods__NextFrame_d__10 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::System::Action* action; // 0x18
		::System::Int32 nFrames; // 0x20
		::System::Int32 _i_5__2; // 0x24
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS__NEXTFRAME_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
