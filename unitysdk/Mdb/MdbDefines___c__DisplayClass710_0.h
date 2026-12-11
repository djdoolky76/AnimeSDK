#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxShearSpringSet; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS710_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8363CC0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS710_0__MDB_LOAD_MDBCTXCLOTH_SHEARSPRINGS_B__0_OFFSET UNITYSDK_OFFSET(0x8363CD0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS710_0__MDB_LOAD_MDBCTXCLOTH_SHEARSPRINGS_B__1_OFFSET UNITYSDK_OFFSET(0x8364280)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass710_0_TypeDefinitionIndex = 45768;

	class MdbDefines___c__DisplayClass710_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::FMdbCtxShearSpringSet* CtxCstSet; // 0x18
		::System::Action_1<::System::Int32>* __9__1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS710_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ShearSprings_b__0(::System::String* FC223B15615B4328)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS710_0__MDB_LOAD_MDBCTXCLOTH_SHEARSPRINGS_B__0_OFFSET))(this, FC223B15615B4328);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ShearSprings_b__1(::System::Int32 E941E4A5380C2C0D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS710_0__MDB_LOAD_MDBCTXCLOTH_SHEARSPRINGS_B__1_OFFSET))(this, E941E4A5380C2C0D);
		}
	};
}
