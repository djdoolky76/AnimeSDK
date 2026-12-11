#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCAMERAORIPITCHYAWROLL_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x851E0C0)
#define MDB_FMDBCAMERAORIPITCHYAWROLL__CTOR_OFFSET UNITYSDK_OFFSET(0x851E080)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCameraOriPitchYawRoll_TypeDefinitionIndex = 46897;

	class FMdbCameraOriPitchYawRoll : public ::System::Object
	{
	public:
		::Mdb::MdbVec3 MdbCameraOrigin; // 0x10
		::System::Single MdbCameraPitch; // 0x1C
		::System::Single MdbCameraYaw; // 0x20
		::System::Single MdbCameraRoll; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCAMERAORIPITCHYAWROLL__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCameraOriPitchYawRoll* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCameraOriPitchYawRoll*))((::PBYTE)hIl2Cpp + MDB_FMDBCAMERAORIPITCHYAWROLL_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
