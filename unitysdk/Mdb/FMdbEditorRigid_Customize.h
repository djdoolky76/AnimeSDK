#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBEDITORRIGID_CUSTOMIZE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83E2870)
#define MDB_FMDBEDITORRIGID_CUSTOMIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x83E2860)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorRigid_Customize_TypeDefinitionIndex = 46244;

	class FMdbEditorRigid_Customize : public ::System::Object
	{
	public:
		::System::String* MdbBoneName; // 0x10
		::System::Single MdbStiffness; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORRIGID_CUSTOMIZE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorRigid_Customize* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorRigid_Customize*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORRIGID_CUSTOMIZE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
