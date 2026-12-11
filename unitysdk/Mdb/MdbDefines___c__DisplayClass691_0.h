#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS691_0__CTOR_OFFSET UNITYSDK_OFFSET(0x834A630)
#define MDB_MDBDEFINES___C__DISPLAYCLASS691_0__MDB_LOAD_MDBCTXCLOTH_PARTICLECHANNELS_B__0_OFFSET UNITYSDK_OFFSET(0x835C590)
#define MDB_MDBDEFINES___C__DISPLAYCLASS691_0__MDB_LOAD_MDBCTXCLOTH_PARTICLECHANNELS_B__1_OFFSET UNITYSDK_OFFSET(0x835C640)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass691_0_TypeDefinitionIndex = 45750;

	class MdbDefines___c__DisplayClass691_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS691_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ParticleChannels_b__0(::System::Int32 F0B6198FAFFD6CA8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS691_0__MDB_LOAD_MDBCTXCLOTH_PARTICLECHANNELS_B__0_OFFSET))(this, F0B6198FAFFD6CA8);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ParticleChannels_b__1(::System::Int32 F0B6198FAFFD6CA8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS691_0__MDB_LOAD_MDBCTXCLOTH_PARTICLECHANNELS_B__1_OFFSET))(this, F0B6198FAFFD6CA8);
		}
	};
}
