#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace VLB { class SkewingHandleSD; }

#define VLB_SKEWINGHANDLESD__COUPDATE_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x153621B0)
#define VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x153622A0)
#define VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x153622E0)
#define VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x153622B0)
#define VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153621A0)
#define VLB_SKEWINGHANDLESD__COUPDATE_D__9__CTOR_OFFSET UNITYSDK_OFFSET(0x15361E90)

namespace VLB
{
	inline static constexpr unsigned int SkewingHandleSD__CoUpdate_d__9_TypeDefinitionIndex = 59060;

	class SkewingHandleSD__CoUpdate_d__9 : public ::System::Object
	{
	public:
		::VLB::SkewingHandleSD* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD__COUPDATE_D__9__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD__COUPDATE_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD__COUPDATE_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
