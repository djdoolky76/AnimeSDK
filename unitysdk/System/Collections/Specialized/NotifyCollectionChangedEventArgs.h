#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Specialized/NotifyCollectionChangedAction.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }
namespace System::Collections { class IList; }

#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADDORREMOVE_OFFSET UNITYSDK_OFFSET(0x14A9CA50)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADD_OFFSET UNITYSDK_OFFSET(0x14A9CB00)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEMOVEORREPLACE_OFFSET UNITYSDK_OFFSET(0x14A9CBC0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEREMOVE_OFFSET UNITYSDK_OFFSET(0x14A9CB60)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A9CE50)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A9D0E0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A9D330)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9CC70)

namespace System::Collections::Specialized
{
	inline static constexpr unsigned int NotifyCollectionChangedEventArgs_TypeDefinitionIndex = 50365;

	class NotifyCollectionChangedEventArgs : public ::System::EventArgs
	{
	public:
		::System::Collections::IList* _oldItems; // 0x10
		::System::Collections::IList* _newItems; // 0x18
		::System::Int32 _oldStartingIndex; // 0x20
		::System::Int32 _newStartingIndex; // 0x24
		::System::Collections::Specialized::NotifyCollectionChangedAction _action; // 0x28

		::System::Void _ctor(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA, ::System::Collections::IList* F51114F1A67ACA8D, ::System::Collections::IList* B37798F06393F2AE, ::System::Int32 EA6035777E45D931)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Collections::IList*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_OFFSET))(this, B68FE63E3C4511BA, F51114F1A67ACA8D, B37798F06393F2AE, EA6035777E45D931);
		}

		::System::Void _ctor_1(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA, ::System::Object* B1E0EEFD32D65C99, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_1_OFFSET))(this, B68FE63E3C4511BA, B1E0EEFD32D65C99, A49D34EC4D431153);
		}

		::System::Void _ctor_2(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA, ::System::Object* EB3AF948234F2DE4, ::System::Object* F1B797A682EA3F1C, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Object*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_2_OFFSET))(this, B68FE63E3C4511BA, EB3AF948234F2DE4, F1B797A682EA3F1C, A49D34EC4D431153);
		}

		::System::Void _ctor_3(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS__CTOR_3_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void InitializeAddOrRemove(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA, ::System::Collections::IList* E2E393D417288777, ::System::Int32 EA6035777E45D931)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADDORREMOVE_OFFSET))(this, B68FE63E3C4511BA, E2E393D417288777, EA6035777E45D931);
		}

		::System::Void InitializeMoveOrReplace(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA, ::System::Collections::IList* F51114F1A67ACA8D, ::System::Collections::IList* B37798F06393F2AE, ::System::Int32 EA6035777E45D931, ::System::Int32 B22E835CA4DF67E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Collections::IList*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEMOVEORREPLACE_OFFSET))(this, B68FE63E3C4511BA, F51114F1A67ACA8D, B37798F06393F2AE, EA6035777E45D931, B22E835CA4DF67E6);
		}

		::System::Void InitializeRemove(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA, ::System::Collections::IList* B37798F06393F2AE, ::System::Int32 B22E835CA4DF67E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEREMOVE_OFFSET))(this, B68FE63E3C4511BA, B37798F06393F2AE, B22E835CA4DF67E6);
		}

		::System::Void InitializeAdd(::System::Collections::Specialized::NotifyCollectionChangedAction B68FE63E3C4511BA, ::System::Collections::IList* F51114F1A67ACA8D, ::System::Int32 FCF337CF02F94202)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADD_OFFSET))(this, B68FE63E3C4511BA, F51114F1A67ACA8D, FCF337CF02F94202);
		}
	};
}
