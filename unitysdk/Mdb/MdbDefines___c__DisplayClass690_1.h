#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorParticleRadius; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS690_1__CTOR_OFFSET UNITYSDK_OFFSET(0x835C100)
#define MDB_MDBDEFINES___C__DISPLAYCLASS690_1__MDB_LOAD_MDBCTXCLOTH_PARTICLES_B__1_OFFSET UNITYSDK_OFFSET(0x835C120)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass690_1_TypeDefinitionIndex = 45748;

	class MdbDefines___c__DisplayClass690_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorParticleRadius*>* MdbDataSet_Customize; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS690_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Particles_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS690_1__MDB_LOAD_MDBCTXCLOTH_PARTICLES_B__1_OFFSET))(this);
		}
	};
}
