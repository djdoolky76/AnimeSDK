#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBSKINVERTBONESKIN_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83B3950)
#define MDB_FMDBSKINVERTBONESKIN_VAILDATE_WEIGHT_OFFSET UNITYSDK_OFFSET(0x8369870)
#define MDB_FMDBSKINVERTBONESKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x8369860)

namespace Mdb
{
	inline static constexpr unsigned int FMdbSkinVertBoneSkin_TypeDefinitionIndex = 45982;

	class FMdbSkinVertBoneSkin : public ::System::Object
	{
	public:
		::System::String* MdbBoneName_0; // 0x10
		::System::String* MdbBoneName_1; // 0x18
		::System::String* MdbBoneName_2; // 0x20
		::System::String* MdbBoneName_3; // 0x28
		::System::Single MdbBoneWeight_0; // 0x30
		::System::Single MdbBoneWeight_1; // 0x34
		::System::Single MdbBoneWeight_2; // 0x38
		::System::Single MdbBoneWeight_3; // 0x3C
		::System::Int32 MdbBoneIndex_0; // 0x40
		::System::Int32 MdbBoneIndex_1; // 0x44
		::System::Int32 MdbBoneIndex_2; // 0x48
		::System::Int32 MdbBoneIndex_3; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSKINVERTBONESKIN__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbSkinVertBoneSkin* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbSkinVertBoneSkin*))((::PBYTE)hIl2Cpp + MDB_FMDBSKINVERTBONESKIN_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Vaildate_Weight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSKINVERTBONESKIN_VAILDATE_WEIGHT_OFFSET))(this);
		}
	};
}
