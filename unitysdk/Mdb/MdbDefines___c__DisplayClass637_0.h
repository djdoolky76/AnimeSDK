#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_AxisSystem.h"
#include "unitysdk/Mdb/MdbDefines_MDB_SkeSpace.h"
#include "unitysdk/Mdb/MdbTransform.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbBone; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS637_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8334240)
#define MDB_MDBDEFINES___C__DISPLAYCLASS637_0__MDB_SAVE_SKELETON_B__0_OFFSET UNITYSDK_OFFSET(0x834E4A0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass637_0_TypeDefinitionIndex = 45696;

	class MdbDefines___c__DisplayClass637_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbBone*>* SkeBones; // 0x10
		::System::Collections::Generic::List_1<::Mdb::MdbTransform>* PoseTrans; // 0x18
		::Mdb::MdbIoTxt* IoTxt; // 0x20
		::System::String* DummyFilePath; // 0x28
		::Mdb::MdbDefines_MDB_SkeSpace SkeSpace; // 0x30
		::System::Int32 NumBones; // 0x34
		::Mdb::MdbDefines_MDB_AxisSystem AxisSystem; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS637_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_Skeleton_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS637_0__MDB_SAVE_SKELETON_B__0_OFFSET))(this);
		}
	};
}
