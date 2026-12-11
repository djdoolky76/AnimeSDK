#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXCLOTHCOLFLAGSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84F6270)
#define MDB_FMDBCTXCLOTHCOLFLAGSET_SET_ALLFLAGS_OFFSET UNITYSDK_OFFSET(0x84F62D0)
#define MDB_FMDBCTXCLOTHCOLFLAGSET__CTOR_OFFSET UNITYSDK_OFFSET(0x84F6250)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxClothColFlagSet_TypeDefinitionIndex = 46856;

	class FMdbCtxClothColFlagSet : public ::System::Object
	{
	public:
		::System::Boolean MdbSimPoseColEnabled; // 0x10
		::System::Boolean MdbAnimPoseColEnabled; // 0x11
		::System::Boolean MdbColByColSideEnabled; // 0x12
		::System::Boolean MdbColByAutoCCDEnabled; // 0x13
		::System::Boolean MdbColBySoftColEnabled; // 0x14
		::System::Boolean MdbVCollideEnabled; // 0x15
		::System::Boolean MdbHCollideEnabled; // 0x16
		::System::Boolean MdbVirtualCollideEnabled; // 0x17
		::System::Boolean MdbVirtualWidthEnabled; // 0x18
		::System::Boolean MdbColWithClothEnabled; // 0x19
		::System::Boolean MdbColWithSceneEnabled; // 0x1A
		::System::Boolean MdbSceneColPostAdjustEnabled; // 0x1B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHCOLFLAGSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxClothColFlagSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxClothColFlagSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHCOLFLAGSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Set_AllFlags(::System::Boolean B8256F1D4BC857AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHCOLFLAGSET_SET_ALLFLAGS_OFFSET))(this, B8256F1D4BC857AC);
		}
	};
}
