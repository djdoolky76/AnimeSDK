#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorChannel_SimRigidSet; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS666_3__CTOR_OFFSET UNITYSDK_OFFSET(0x8325E50)
#define MDB_MDBDEFINES___C__DISPLAYCLASS666_3__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__5_OFFSET UNITYSDK_OFFSET(0x8359F80)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass666_3_TypeDefinitionIndex = 45725;

	class MdbDefines___c__DisplayClass666_3 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals3; // 0x10
		::Mdb::FMdbEditorChannel_SimRigidSet* Channel_SimRigid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_3__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbCtxCloth_TopoEditor_b__5(::System::String* F8BDC2EAAC4E87D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_3__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__5_OFFSET))(this, F8BDC2EAAC4E87D3);
		}
	};
}
