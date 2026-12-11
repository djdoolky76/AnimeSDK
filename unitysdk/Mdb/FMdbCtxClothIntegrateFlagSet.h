#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXCLOTHINTEGRATEFLAGSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83B3C10)
#define MDB_FMDBCTXCLOTHINTEGRATEFLAGSET_SET_ALLFLAGS_OFFSET UNITYSDK_OFFSET(0x83B3BF0)
#define MDB_FMDBCTXCLOTHINTEGRATEFLAGSET__CTOR_OFFSET UNITYSDK_OFFSET(0x83B3C00)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxClothIntegrateFlagSet_TypeDefinitionIndex = 45987;

	class FMdbCtxClothIntegrateFlagSet : public ::System::Object
	{
	public:
		::System::Boolean MdbExtForceEnabled; // 0x10
		::System::Boolean MdbDragLiftEnabled; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHINTEGRATEFLAGSET__CTOR_OFFSET))(this);
		}

		::System::Void Set_AllFlags(::System::Boolean B8256F1D4BC857AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHINTEGRATEFLAGSET_SET_ALLFLAGS_OFFSET))(this, B8256F1D4BC857AC);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxClothIntegrateFlagSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxClothIntegrateFlagSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHINTEGRATEFLAGSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
