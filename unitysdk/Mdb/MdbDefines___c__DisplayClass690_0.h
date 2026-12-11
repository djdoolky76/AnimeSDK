#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxParticleSet; }
namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS690_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8326D70)
#define MDB_MDBDEFINES___C__DISPLAYCLASS690_0__MDB_LOAD_MDBCTXCLOTH_PARTICLES_B__0_OFFSET UNITYSDK_OFFSET(0x835B680)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass690_0_TypeDefinitionIndex = 45747;

	class MdbDefines___c__DisplayClass690_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x10
		::Mdb::FMdbCtxParticleSet* CtxParticleSet; // 0x18
		::Mdb::MdbIoTxt* IoTxt; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS690_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Particles_b__0(::System::String* FEB37D7C95BCC89D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS690_0__MDB_LOAD_MDBCTXCLOTH_PARTICLES_B__0_OFFSET))(this, FEB37D7C95BCC89D);
		}
	};
}
