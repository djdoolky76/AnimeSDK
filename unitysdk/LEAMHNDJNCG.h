#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class COBELJGODCN;
class GFHILAEJBCG;
class PGFOLGLGJEE;

#define LEAMHNDJNCG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F809CF0)
#define LEAMHNDJNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F809CE0)

inline static constexpr unsigned int LEAMHNDJNCG_TypeDefinitionIndex = 98599;

class LEAMHNDJNCG : public ::System::Object
{
public:
	::PGFOLGLGJEE* BKCFKBEDOLA; // 0x10
	::COBELJGODCN* NIFLKNNIFLC; // 0x18

	::System::Void _ctor(::COBELJGODCN* NIFLKNNIFLC, ::PGFOLGLGJEE* BKCFKBEDOLA)
	{
		return ((::System::Void(*)(::PVOID, ::COBELJGODCN*, ::PGFOLGLGJEE*))((::PBYTE)hIl2Cpp + LEAMHNDJNCG__CTOR_OFFSET))(this, NIFLKNNIFLC, BKCFKBEDOLA);
	}

	::GFHILAEJBCG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::UInt32 KDDPLIMDCJG)
	{
		return ((::GFHILAEJBCG*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + LEAMHNDJNCG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KDDPLIMDCJG);
	}
};
