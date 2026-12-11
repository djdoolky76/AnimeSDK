#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorChannel_SimFixSet; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS666_2__CTOR_OFFSET UNITYSDK_OFFSET(0x8325E40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS666_2__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__4_OFFSET UNITYSDK_OFFSET(0x8359E80)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass666_2_TypeDefinitionIndex = 45724;

	class MdbDefines___c__DisplayClass666_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::Mdb::FMdbEditorChannel_SimFixSet* Channel_SimFix; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_2__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbCtxCloth_TopoEditor_b__4(::System::String* F8BDC2EAAC4E87D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_2__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__4_OFFSET))(this, F8BDC2EAAC4E87D3);
		}
	};
}
