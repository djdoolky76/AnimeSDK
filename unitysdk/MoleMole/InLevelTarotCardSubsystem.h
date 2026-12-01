#pragma once
#include "unitysdk/unitysdk.h"

class FEJNLJMOACH;
class KLAALPHACFG;
namespace MoleMole { class InLevelTarotCardSubsystem_Selection; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_CANCEL_OFFSET UNITYSDK_OFFSET(0x12AA0920)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_FINISH_OFFSET UNITYSDK_OFFSET(0x12AA0A00)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_GETCHOICEDATA_OFFSET UNITYSDK_OFFSET(0x12AA0710)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x12A9FED0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ISCURRENT_OFFSET UNITYSDK_OFFSET(0x12AA05A0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12A9FEE0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONCHOOSE_OFFSET UNITYSDK_OFFSET(0x12AA07B0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12AA0BD0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONWILLDESTROY_OFFSET UNITYSDK_OFFSET(0x12AA0B80)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_TRYOPEN_OFFSET UNITYSDK_OFFSET(0x12AA0030)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x12AA0C20)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12AA0C40)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12AA0CD0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___BASE_ONWILLDESTROY_OFFSET UNITYSDK_OFFSET(0x12AA0D60)

namespace MoleMole
{
	inline static constexpr unsigned int InLevelTarotCardSubsystem_TypeDefinitionIndex = 61323;

	class InLevelTarotCardSubsystem
	{
	public:
		// static const ::System::String* MuteLogicTimerTag; // 0x0
		::KLAALPHACFG* _context; // 0x10
		::MoleMole::InLevelTarotCardSubsystem_Selection* _selection; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_GET_ISOPEN_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Boolean TryOpen(::System::String* tarotKey, ::System::Action_1<::System::Boolean>* onFinished)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_TRYOPEN_OFFSET))(this, tarotKey, onFinished);
		}

		::System::Void OnChoose(::MoleMole::InLevelTarotCardSubsystem_Selection* selection, ::System::Int32 index, ::System::Int32 itemId)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelTarotCardSubsystem_Selection*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONCHOOSE_OFFSET))(this, selection, index, itemId);
		}

		::System::Boolean IsCurrent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ISCURRENT_OFFSET))(this);
		}

		::System::Void Finish(::MoleMole::InLevelTarotCardSubsystem_Selection* selection)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelTarotCardSubsystem_Selection*))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_FINISH_OFFSET))(this, selection);
		}

		::System::Void Cancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_CANCEL_OFFSET))(this);
		}

		::System::Void OnWillDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONWILLDESTROY_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		static ::FEJNLJMOACH* GetChoiceData(::System::String* tarotKey)
		{
			return ((::FEJNLJMOACH*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_GETCHOICEDATA_OFFSET))(tarotKey);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnWillDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___BASE_ONWILLDESTROY_OFFSET))(this);
		}
	};
}
