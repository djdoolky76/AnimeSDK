#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS664_0__CTOR_OFFSET UNITYSDK_OFFSET(0x834B590)
#define MDB_MDBDEFINES___C__DISPLAYCLASS664_0__MDB_LOAD_MDBCTXBONENAMES_B__0_OFFSET UNITYSDK_OFFSET(0x8359650)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass664_0_TypeDefinitionIndex = 45721;

	class MdbDefines___c__DisplayClass664_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* BoneNames; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS664_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxBoneNames_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS664_0__MDB_LOAD_MDBCTXBONENAMES_B__0_OFFSET))(this);
		}
	};
}
