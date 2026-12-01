#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/DNGOAEFGDMI.h"
#include "unitysdk/LPIJHJKDJOC.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class EJBLCNDLALE;
class IDKHFBILNBP;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_HACKCHARGESUBSYSTEM_ENTERRANGECHARGEMODE_OFFSET UNITYSDK_OFFSET(0x18CCE450)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_EXITRANGECHARGEMODE_OFFSET UNITYSDK_OFFSET(0x18CCE4B0)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_GETCHARGELINE_OFFSET UNITYSDK_OFFSET(0x18CCDE70)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_GET_ISRANGECHARGEMODE_OFFSET UNITYSDK_OFFSET(0x18CCE430)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x18CCDFF0)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_REGISTERCHARGELINE_OFFSET UNITYSDK_OFFSET(0x18CCDB70)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_REGISTERRANGECHARGEEFFECT_OFFSET UNITYSDK_OFFSET(0x18CCE270)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_UNREGISTERCHARGELINE_OFFSET UNITYSDK_OFFSET(0x18CCDC60)
#define MOLEMOLE_HACKCHARGESUBSYSTEM_UNREGISTERRANGECHARGEEFFECT_OFFSET UNITYSDK_OFFSET(0x18CCE360)
#define MOLEMOLE_HACKCHARGESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18CCE610)
#define MOLEMOLE_HACKCHARGESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCE510)
#define MOLEMOLE_HACKCHARGESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x18CCE650)

namespace MoleMole
{
	inline static constexpr unsigned int HackChargeSubsystem_TypeDefinitionIndex = 81801;

	class HackChargeSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HackChargeSubsystem_TypeDefinitionIndex)->GetStaticField(0x15310);
		}
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _rangeChargeSources; // 0x10
		::System::Collections::Generic::List_1<::IDKHFBILNBP*>* RangeChargeEffects; // 0x18
		::System::Collections::Generic::List_1<::EJBLCNDLALE*>* Effects; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM__CCTOR_OFFSET))();
		}

		::LPIJHJKDJOC RegisterChargeLine(::MoleMole::EntityHandle source, ::MoleMole::EntityHandle target)
		{
			return ((::LPIJHJKDJOC(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_REGISTERCHARGELINE_OFFSET))(this, source, target);
		}

		::System::Void UnregisterChargeLine(::LPIJHJKDJOC handle)
		{
			return ((::System::Void(*)(::PVOID, ::LPIJHJKDJOC))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_UNREGISTERCHARGELINE_OFFSET))(this, handle);
		}

		::EJBLCNDLALE* GetChargeLine(::LPIJHJKDJOC handle)
		{
			return ((::EJBLCNDLALE*(*)(::PVOID, ::LPIJHJKDJOC))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_GETCHARGELINE_OFFSET))(this, handle);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::DNGOAEFGDMI RegisterRangeChargeEffect(::MoleMole::EntityHandle source, ::MoleMole::EntityHandle target)
		{
			return ((::DNGOAEFGDMI(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_REGISTERRANGECHARGEEFFECT_OFFSET))(this, source, target);
		}

		::System::Void UnregisterRangeChargeEffect(::DNGOAEFGDMI handle)
		{
			return ((::System::Void(*)(::PVOID, ::DNGOAEFGDMI))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_UNREGISTERRANGECHARGEEFFECT_OFFSET))(this, handle);
		}

		::System::Boolean get_IsRangeChargeMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_GET_ISRANGECHARGEMODE_OFFSET))(this);
		}

		::System::Void EnterRangeChargeMode(::System::UInt32 sourceEntityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_ENTERRANGECHARGEMODE_OFFSET))(this, sourceEntityId);
		}

		::System::Void ExitRangeChargeMode(::System::UInt32 sourceEntityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM_EXITRANGECHARGEMODE_OFFSET))(this, sourceEntityId);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCHARGESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
