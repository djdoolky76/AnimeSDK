#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class VolcVOXService; }

#define MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8487D60)
#define MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x84880D0)
#define MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8488110)
#define MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x84880E0)
#define MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8487D50)
#define MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51__CTOR_OFFSET UNITYSDK_OFFSET(0x8483A90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__ProcessAudioLoop_d__51_TypeDefinitionIndex = 46586;

	class VolcVOXService__ProcessAudioLoop_d__51 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x18
		::System::Int32 _nGetMicPosRetryCount_5__2; // 0x20
		::System::Int32 __1__state; // 0x24

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__PROCESSAUDIOLOOP_D__51_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
