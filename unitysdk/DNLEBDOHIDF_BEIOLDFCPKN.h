#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNLEBDOHIDF;
namespace System { class Action; }

#define DNLEBDOHIDF_BEIOLDFCPKN_JGAOJPCLBEP_OFFSET UNITYSDK_OFFSET(0x16D245A0)
#define DNLEBDOHIDF_BEIOLDFCPKN__CTOR_OFFSET UNITYSDK_OFFSET(0x16D23CF0)

inline static constexpr unsigned int DNLEBDOHIDF_BEIOLDFCPKN_TypeDefinitionIndex = 66216;

class DNLEBDOHIDF_BEIOLDFCPKN : public ::System::Object
{
public:
	::DNLEBDOHIDF* FNBOEMNMCMG; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18
	::System::Int32 PGOJHJJLJCF; // 0x20
	::System::Int32 CNHMLDCJFIG; // 0x24
	::System::Int32 CHBNMGJLGDJ; // 0x28
	::System::Single HNADDAHLIFJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_BEIOLDFCPKN__CTOR_OFFSET))(this);
	}

	::System::Void JGAOJPCLBEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_BEIOLDFCPKN_JGAOJPCLBEP_OFFSET))(this);
	}
};
