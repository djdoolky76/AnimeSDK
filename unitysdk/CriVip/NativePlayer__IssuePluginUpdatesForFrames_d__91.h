#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriVip { class NativePlayer; }
namespace UnityEngine { class MonoBehaviour; }

#define CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x847A890)
#define CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x847AAB0)
#define CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x847AAF0)
#define CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x847AAC0)
#define CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x847A880)
#define CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91__CTOR_OFFSET UNITYSDK_OFFSET(0x8476790)

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer__IssuePluginUpdatesForFrames_d__91_TypeDefinitionIndex = 46561;

	class NativePlayer__IssuePluginUpdatesForFrames_d__91 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::UnityEngine::MonoBehaviour* playerHolder; // 0x18
		::CriVip::NativePlayer* __4__this; // 0x20
		::System::Int32 frameCount; // 0x28
		::System::Boolean destroy; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x30

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER__ISSUEPLUGINUPDATESFORFRAMES_D__91_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
