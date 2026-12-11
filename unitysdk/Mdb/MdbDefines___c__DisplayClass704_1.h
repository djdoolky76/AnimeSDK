#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorRigid_Customize; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS704_1__CTOR_OFFSET UNITYSDK_OFFSET(0x835F8C0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS704_1__MDB_LOAD_MDBCTXCLOTH_RIGIDS_B__1_OFFSET UNITYSDK_OFFSET(0x835FAB0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass704_1_TypeDefinitionIndex = 45762;

	class MdbDefines___c__DisplayClass704_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorRigid_Customize*>* EditorRigids; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS704_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Rigids_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS704_1__MDB_LOAD_MDBCTXCLOTH_RIGIDS_B__1_OFFSET))(this);
		}
	};
}
