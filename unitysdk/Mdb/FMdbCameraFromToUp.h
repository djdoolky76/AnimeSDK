#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCAMERAFROMTOUP_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x855B110)
#define MDB_FMDBCAMERAFROMTOUP_ISVALID_CAMERA_OFFSET UNITYSDK_OFFSET(0x855AF20)
#define MDB_FMDBCAMERAFROMTOUP__CTOR_OFFSET UNITYSDK_OFFSET(0x855AEB0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCameraFromToUp_TypeDefinitionIndex = 47153;

	class FMdbCameraFromToUp : public ::System::Object
	{
	public:
		::Mdb::MdbVec3 MdbCameraFrom; // 0x10
		::Mdb::MdbVec3 MdbCameraTo; // 0x1C
		::Mdb::MdbVec3 MdbCameraUp; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCAMERAFROMTOUP__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid_Camera()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCAMERAFROMTOUP_ISVALID_CAMERA_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCameraFromToUp* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCameraFromToUp*))((::PBYTE)hIl2Cpp + MDB_FMDBCAMERAFROMTOUP_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
