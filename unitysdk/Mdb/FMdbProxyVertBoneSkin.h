#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBPROXYVERTBONESKIN_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8389CD0)
#define MDB_FMDBPROXYVERTBONESKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x8389D30)

namespace Mdb
{
	inline static constexpr unsigned int FMdbProxyVertBoneSkin_TypeDefinitionIndex = 45863;

	class FMdbProxyVertBoneSkin : public ::System::Object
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

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYVERTBONESKIN__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbProxyVertBoneSkin* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbProxyVertBoneSkin*))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYVERTBONESKIN_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
