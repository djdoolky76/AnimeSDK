#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEDKBBELBEL;
class PDLJGOHMLKC;
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace System { class String; }

#define FALCEMBAIGG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1BB01340)
#define FALCEMBAIGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB01330)

inline static constexpr unsigned int FALCEMBAIGG_TypeDefinitionIndex = 67390;

class FALCEMBAIGG : public ::System::Object
{
public:
	::PDLJGOHMLKC* KIGOIKEKBEM; // 0x10
	::MoleMole::Config::ConfigEntityAttackProperty* LMKDLAPJHPN; // 0x18
	::System::String* EBIGGOMFEFC; // 0x20
	::EEDKBBELBEL* ENECJHLOEJG; // 0x28
	::System::UInt32 BIOCAHKFBAA; // 0x30
	::System::UInt32 BJFDLNJMPDG; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FALCEMBAIGG__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FALCEMBAIGG_OCBKAGJIFII_OFFSET))(this);
	}
};
