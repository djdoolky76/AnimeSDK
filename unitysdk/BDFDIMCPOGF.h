#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEPFHIOEMIG.h"
#include "unitysdk/System/Object.h"

class DFGAECLLODC;
class JDBHJMEHMAJ;
class JGOEHCJJFBA;
class PGDCEPOGNID;

#define BDFDIMCPOGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB9860)

inline static constexpr unsigned int BDFDIMCPOGF_TypeDefinitionIndex = 73614;

class BDFDIMCPOGF : public ::System::Object
{
public:
	::PGDCEPOGNID* EFHJBFAMIMJ; // 0x10
	::JGOEHCJJFBA* FJFMEKLGJJE; // 0x18
	::DFGAECLLODC* IIIBLOBFEJD; // 0x20
	::JDBHJMEHMAJ* PADACMPNAPJ; // 0x28
	::System::Boolean PHFKEAFHPDL; // 0x30
	::System::Boolean OIPFCNAPAEL; // 0x31
	::System::Boolean HFKHCOFDJOJ; // 0x32
	::System::Byte _padding0[0x1];
	::NEPFHIOEMIG BMFFIGPHEEI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFDIMCPOGF__CTOR_OFFSET))(this);
	}
};
