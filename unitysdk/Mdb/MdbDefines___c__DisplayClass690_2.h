#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorParticleMass; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS690_2__CTOR_OFFSET UNITYSDK_OFFSET(0x835C110)
#define MDB_MDBDEFINES___C__DISPLAYCLASS690_2__MDB_LOAD_MDBCTXCLOTH_PARTICLES_B__2_OFFSET UNITYSDK_OFFSET(0x835C350)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass690_2_TypeDefinitionIndex = 45749;

	class MdbDefines___c__DisplayClass690_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorParticleMass*>* MdbDataSet_Customize; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS690_2__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Particles_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS690_2__MDB_LOAD_MDBCTXCLOTH_PARTICLES_B__2_OFFSET))(this);
		}
	};
}
