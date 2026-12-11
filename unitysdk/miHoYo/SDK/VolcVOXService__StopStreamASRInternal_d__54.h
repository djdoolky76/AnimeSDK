#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x848A000)
#define MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x848A4A0)
#define MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x848A4E0)
#define MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x848A4B0)
#define MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8489FF0)
#define MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54__CTOR_OFFSET UNITYSDK_OFFSET(0x84803C0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__StopStreamASRInternal_d__54_TypeDefinitionIndex = 46591;

	class VolcVOXService__StopStreamASRInternal_d__54 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* callback; // 0x10
		::System::String* _sessionIdBeforeWait_5__2; // 0x18
		::System::Object* __2__current; // 0x20
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x28
		::System::Int32 __1__state; // 0x30

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STOPSTREAMASRINTERNAL_D__54_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
