#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJBKLIDIDON;
class DLEAFMDPGAN;
class GPKGCHDKKMI;

#define BHABDGIDNAF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FBF2F60)
#define BHABDGIDNAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBF2F50)

inline static constexpr unsigned int BHABDGIDNAF_TypeDefinitionIndex = 98309;

class BHABDGIDNAF : public ::System::Object
{
public:
	::CJBKLIDIDON* OMMJABAHKMB; // 0x10
	::GPKGCHDKKMI* OJFCCJNCLLB; // 0x18

	::System::Void _ctor(::GPKGCHDKKMI* OJFCCJNCLLB, ::CJBKLIDIDON* OMMJABAHKMB)
	{
		return ((::System::Void(*)(::PVOID, ::GPKGCHDKKMI*, ::CJBKLIDIDON*))((::PBYTE)hIl2Cpp + BHABDGIDNAF__CTOR_OFFSET))(this, OJFCCJNCLLB, OMMJABAHKMB);
	}

	::DLEAFMDPGAN* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::UInt32 KDDPLIMDCJG)
	{
		return ((::DLEAFMDPGAN*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BHABDGIDNAF_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KDDPLIMDCJG);
	}
};
