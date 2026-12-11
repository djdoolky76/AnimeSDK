#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

#define MDB_FMDBCTXTOPOLINK_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83C1510)
#define MDB_FMDBCTXTOPOLINK_INIT_VTOPOLINK_OFFSET UNITYSDK_OFFSET(0x83C1500)
#define MDB_FMDBCTXTOPOLINK__CTOR_OFFSET UNITYSDK_OFFSET(0x8368890)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTopoLink_TypeDefinitionIndex = 46028;

	class FMdbCtxTopoLink : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbTopoIndex; // 0x10
		::System::Int32 MdbTopoIndex_Up; // 0x14
		::System::Int32 MdbTopoIndex_Left; // 0x18
		::System::Int32 MdbTopoIndex_Right; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOLINK__CTOR_OFFSET))(this);
		}

		::System::Void Init_VTopoLink(::System::Int32 B092431117570B4D, ::System::Int32 A2DFEB6E6751886B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOLINK_INIT_VTOPOLINK_OFFSET))(this, B092431117570B4D, A2DFEB6E6751886B);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTopoLink* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTopoLink*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOLINK_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
