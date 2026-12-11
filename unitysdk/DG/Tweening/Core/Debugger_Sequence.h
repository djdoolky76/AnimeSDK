#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Tween; }

#define DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDALREADYSEQUENCEDTWEEN_OFFSET UNITYSDK_OFFSET(0xD96EE80)
#define DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDINACTIVETWEEN_OFFSET UNITYSDK_OFFSET(0xD96EE40)
#define DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDNULLTWEEN_OFFSET UNITYSDK_OFFSET(0xD96EE00)
#define DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDTOINACTIVESEQUENCE_OFFSET UNITYSDK_OFFSET(0xD96ED80)
#define DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDTOLOCKEDSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD96EDC0)
#define DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDTONULLSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD96ED40)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int Debugger_Sequence_TypeDefinitionIndex = 58446;

	class Debugger_Sequence : public ::System::Object
	{
	public:
		static ::System::Void LogAddToNullSequence()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDTONULLSEQUENCE_OFFSET))();
		}

		static ::System::Void LogAddToInactiveSequence()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDTOINACTIVESEQUENCE_OFFSET))();
		}

		static ::System::Void LogAddToLockedSequence()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDTOLOCKEDSEQUENCE_OFFSET))();
		}

		static ::System::Void LogAddNullTween()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDNULLTWEEN_OFFSET))();
		}

		static ::System::Void LogAddInactiveTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDINACTIVETWEEN_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void LogAddAlreadySequencedTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SEQUENCE_LOGADDALREADYSEQUENCEDTWEEN_OFFSET))(E3528DD04464D710);
		}
	};
}
