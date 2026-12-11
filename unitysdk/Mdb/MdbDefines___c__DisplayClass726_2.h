#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorParticleMass; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS726_2__CTOR_OFFSET UNITYSDK_OFFSET(0x83712A0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS726_2__MDB_LOAD_MDBCTXSTATE_CURVES_B__1_OFFSET UNITYSDK_OFFSET(0x8371690)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass726_2_TypeDefinitionIndex = 45792;

	class MdbDefines___c__DisplayClass726_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorParticleMass*>* MdbDataSet_Customize; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_2__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Curves_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_2__MDB_LOAD_MDBCTXSTATE_CURVES_B__1_OFFSET))(this);
		}
	};
}
