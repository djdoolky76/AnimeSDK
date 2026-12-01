#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCBFONBOKOA;
namespace MoleMole { class UIBidKingResultPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x19C86FA0)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19C87730)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19C87790)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x19C87740)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19C86ED0)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42__CTOR_OFFSET UNITYSDK_OFFSET(0x19C86EC0)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x19C86EF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingResultPopWindowController__PlayResultAnim_d__42_TypeDefinitionIndex = 40362;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42>
	class UIBidKingResultPopWindowController__PlayResultAnim_d__42 : public ::System::Object
	{
	public:
		::MoleMole::UIBidKingResultPopWindowController* __4__this; // 0x10
		::System::Object* __8__1; // 0x18
		::System::Object* __8__2; // 0x20
		::System::Collections::Generic::List_1<::NCBFONBOKOA*>* itemDatas; // 0x28
		::System::Int64 _startProfit_5__4; // 0x30
		::System::Int64 _startTotalItemValue_5__3; // 0x38
		::System::Int32 _itemValue_5__5; // 0x40
		::System::Single _deadline_5__9; // 0x44
		::System::Int32 _index_5__2; // 0x48
		::System::Single _endTime_5__7; // 0x4C
		::System::Int32 version; // 0x50
		::System::Single _numberDuration_5__8; // 0x54
		::System::Single __2__current; // 0x58
		::System::Single _startTime_5__6; // 0x5C
		::System::Int32 __1__state; // 0x60

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42___M__FINALLY1_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER__PLAYRESULTANIM_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
