#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorChainNameSet; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS666_1__CTOR_OFFSET UNITYSDK_OFFSET(0x8359C30)
#define MDB_MDBDEFINES___C__DISPLAYCLASS666_1__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__2_OFFSET UNITYSDK_OFFSET(0x8359D50)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass666_1_TypeDefinitionIndex = 45723;

	class MdbDefines___c__DisplayClass666_1 : public ::System::Object
	{
	public:
		::Mdb::FMdbEditorChainNameSet* EditorChainNameSet; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbCtxCloth_TopoEditor_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_1__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__2_OFFSET))(this);
		}
	};
}
