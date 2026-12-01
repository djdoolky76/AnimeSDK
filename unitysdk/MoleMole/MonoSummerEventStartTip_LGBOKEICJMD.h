#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoSummerEventStartTip; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x118932F0)
#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x11893470)
#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x118934D0)
#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x11893480)
#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x118932E0)
#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x118932D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSummerEventStartTip_LGBOKEICJMD_TypeDefinitionIndex = 51557;

	class MonoSummerEventStartTip_LGBOKEICJMD : public ::System::Object
	{
	public:
		::MoleMole::MonoSummerEventStartTip* FNBOEMNMCMG; // 0x10
		::System::String* GLEAMEHCLGH; // 0x18
		::System::Object* JDGPOCBBICN; // 0x20
		::System::Action* FBOBPCBMJCP; // 0x28
		::System::Int32 MKKFGKAKCJO; // 0x30

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_LGBOKEICJMD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
