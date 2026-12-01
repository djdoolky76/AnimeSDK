#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJJIJEOJMOP.h"
#include "unitysdk/IKHHKPIKAHL.h"
#include "unitysdk/MoleMole/BubbleType.h"

class ENIDGAPGBJO;
namespace System { class IDisposable; }
namespace System { class String; }

#define MOLEMOLE_HADALSCORESUBSYSTEM_CLOSESCOREUI_1_OFFSET UNITYSDK_OFFSET(0x15115490)
#define MOLEMOLE_HADALSCORESUBSYSTEM_CLOSESCOREUI_2_OFFSET UNITYSDK_OFFSET(0x151154F0)
#define MOLEMOLE_HADALSCORESUBSYSTEM_CLOSESCOREUI_OFFSET UNITYSDK_OFFSET(0x15114B30)
#define MOLEMOLE_HADALSCORESUBSYSTEM_DISPATCHSCOREUIOPERATION_OFFSET UNITYSDK_OFFSET(0x151150B0)
#define MOLEMOLE_HADALSCORESUBSYSTEM_GET_ISSCOREUIOPEN_OFFSET UNITYSDK_OFFSET(0x15114AB0)
#define MOLEMOLE_HADALSCORESUBSYSTEM_ONOPERATIONSCOREADDED_OFFSET UNITYSDK_OFFSET(0x15115550)
#define MOLEMOLE_HADALSCORESUBSYSTEM_OPENSCOREUI_OFFSET UNITYSDK_OFFSET(0x15114D20)
#define MOLEMOLE_HADALSCORESUBSYSTEM_RESTARTSCOREUI_OFFSET UNITYSDK_OFFSET(0x15115280)
#define MOLEMOLE_HADALSCORESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15114AC0)
#define MOLEMOLE_HADALSCORESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x151156F0)
#define MOLEMOLE_HADALSCORESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15115710)

namespace MoleMole
{
	inline static constexpr unsigned int HadalScoreSubsystem_TypeDefinitionIndex = 92987;

	class HadalScoreSubsystem
	{
	public:
		::ENIDGAPGBJO* _context; // 0x10
		::BJJIJEOJMOP _scoreUIParam; // 0x18
		::System::IDisposable* _binding; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsScoreUIOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_GET_ISSCOREUIOPEN_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OpenScoreUI(::BJJIJEOJMOP param, ::System::IDisposable* binding)
		{
			return ((::System::Void(*)(::PVOID, ::BJJIJEOJMOP, ::System::IDisposable*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_OPENSCOREUI_OFFSET))(this, param, binding);
		}

		::System::Void RestartScoreUI(::BJJIJEOJMOP param, ::System::IDisposable* binding)
		{
			return ((::System::Void(*)(::PVOID, ::BJJIJEOJMOP, ::System::IDisposable*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_RESTARTSCOREUI_OFFSET))(this, param, binding);
		}

		::System::Void CloseScoreUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_CLOSESCOREUI_OFFSET))(this);
		}

		::System::Void CloseScoreUI_1(::MoleMole::BubbleType bubbleType)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::BubbleType))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_CLOSESCOREUI_1_OFFSET))(this, bubbleType);
		}

		::System::Void CloseScoreUI_2(::System::IDisposable* binding)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_CLOSESCOREUI_2_OFFSET))(this, binding);
		}

		::System::Void OnOperationScoreAdded(::System::String* textMapKey, ::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_ONOPERATIONSCOREADDED_OFFSET))(this, textMapKey, value);
		}

		::System::Void DispatchScoreUIOperation(::IKHHKPIKAHL operation)
		{
			return ((::System::Void(*)(::PVOID, ::IKHHKPIKAHL))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM_DISPATCHSCOREUIOPERATION_OFFSET))(this, operation);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSCORESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
