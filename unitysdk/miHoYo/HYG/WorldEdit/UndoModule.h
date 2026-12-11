#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B28C16BBEF4AC75C;
class F72842206053AB57;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_ABORTCOMPOSITE_OFFSET UNITYSDK_OFFSET(0xC269850)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_BEGINCOMPOSITE_OFFSET UNITYSDK_OFFSET(0xC268150)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_CANREDO_OFFSET UNITYSDK_OFFSET(0xC268FC0)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_CANUNDO_OFFSET UNITYSDK_OFFSET(0xC268A50)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC269460)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_ENDCOMPOSITE_OFFSET UNITYSDK_OFFSET(0xC268240)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GETCURRENTBOUNDARYTOKEN_OFFSET UNITYSDK_OFFSET(0xC2687E0)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_CURRECORDSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xC269E30)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_ISAPPLYING_OFFSET UNITYSDK_OFFSET(0xC26A060)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_ISRECORDING_OFFSET UNITYSDK_OFFSET(0xC269F80)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_RECORDSCOUNT_OFFSET UNITYSDK_OFFSET(0xC26A040)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_HASREDOABLERECORD_OFFSET UNITYSDK_OFFSET(0xC269090)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_HASUNDOABLERECORD_OFFSET UNITYSDK_OFFSET(0xC268630)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PEEKREDONAME_OFFSET UNITYSDK_OFFSET(0xC269240)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PEEKUNDONAME_OFFSET UNITYSDK_OFFSET(0xC2683F0)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PERFORMREDO_OFFSET UNITYSDK_OFFSET(0xC268B20)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PERFORMUNDO_OFFSET UNITYSDK_OFFSET(0xC2699F0)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_SETGATE_OFFSET UNITYSDK_OFFSET(0xC269F90)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_SETTLEDANGLINGCOMPOSITEONPERFORM_OFFSET UNITYSDK_OFFSET(0xC2689A0)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE_SET_ISAPPLYING_OFFSET UNITYSDK_OFFSET(0xC269E20)
#define MIHOYO_HYG_WORLDEDIT_UNDOMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2699D0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int UndoModule_TypeDefinitionIndex = 12079;

	class UndoModule : public ::System::Object
	{
	public:
		// static const ::System::Int32 MAX_RECORDS_COUNT = 0x1F4; // 0x0
		::System::Func_1<::System::Boolean>* _undoGate; // 0x10
		::System::Collections::Generic::LinkedListNode_1<::F72842206053AB57*>* curPerformRecord; // 0x18
		::B28C16BBEF4AC75C* _recordingComposite; // 0x20
		::System::Collections::Generic::LinkedList_1<::F72842206053AB57*>* curRecords; // 0x28
		::System::Func_1<::System::Boolean>* _redoGate; // 0x30
		::System::Boolean _IsApplying_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE__CTOR_OFFSET))(this);
		}

		::System::Void BeginComposite()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_BEGINCOMPOSITE_OFFSET))(this);
		}

		::System::String* PeekUndoName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PEEKUNDONAME_OFFSET))(this);
		}

		::System::Object* GetCurrentBoundaryToken()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GETCURRENTBOUNDARYTOKEN_OFFSET))(this);
		}

		::System::Void SettleDanglingCompositeOnPerform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_SETTLEDANGLINGCOMPOSITEONPERFORM_OFFSET))(this);
		}

		::System::Boolean CanUndo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_CANUNDO_OFFSET))(this);
		}

		::System::Boolean PerformRedo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PERFORMREDO_OFFSET))(this);
		}

		::System::Boolean HasUndoableRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_HASUNDOABLERECORD_OFFSET))(this);
		}

		::System::Boolean CanRedo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_CANREDO_OFFSET))(this);
		}

		::System::String* PeekRedoName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PEEKREDONAME_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_CLEAR_OFFSET))(this);
		}

		::System::Void EndComposite()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_ENDCOMPOSITE_OFFSET))(this);
		}

		::System::Boolean PerformUndo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_PERFORMUNDO_OFFSET))(this);
		}

		::System::Void set_IsApplying(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_SET_ISAPPLYING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasRedoableRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_HASREDOABLERECORD_OFFSET))(this);
		}

		::System::Int64 get_CurRecordsMemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_CURRECORDSMEMORYSIZE_OFFSET))(this);
		}

		::System::Boolean get_IsRecording()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_ISRECORDING_OFFSET))(this);
		}

		::System::Void SetGate(::System::Func_1<::System::Boolean>* E8A92BACE9D53573, ::System::Func_1<::System::Boolean>* AA9CF090CC872CF0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_SETGATE_OFFSET))(this, E8A92BACE9D53573, AA9CF090CC872CF0);
		}

		::System::Void AbortComposite()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_ABORTCOMPOSITE_OFFSET))(this);
		}

		::System::Int32 get_RecordsCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_RECORDSCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsApplying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDOMODULE_GET_ISAPPLYING_OFFSET))(this);
		}
	};
}
