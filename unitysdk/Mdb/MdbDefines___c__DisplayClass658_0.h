#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS658_0__CTOR_OFFSET UNITYSDK_OFFSET(0x832CEC0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_0__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__0_OFFSET UNITYSDK_OFFSET(0x8350A00)
#define MDB_MDBDEFINES___C__DISPLAYCLASS658_0__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__1_OFFSET UNITYSDK_OFFSET(0x83520D0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass658_0_TypeDefinitionIndex = 45705;

	class MdbDefines___c__DisplayClass658_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::System::Action_1<::System::String*>* __9__1; // 0x18
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__0(::System::String* B15BF6080EE5002B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_0__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__0_OFFSET))(this, B15BF6080EE5002B);
		}

		::System::Void _MDB_Load_MdbCtxCloth_ModifyAnimPose_b__1(::System::String* F07CBE1D132B0020)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS658_0__MDB_LOAD_MDBCTXCLOTH_MODIFYANIMPOSE_B__1_OFFSET))(this, F07CBE1D132B0020);
		}
	};
}
