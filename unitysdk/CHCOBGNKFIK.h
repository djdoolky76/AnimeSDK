#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityLiftGammaGainEffect; }
namespace MoleMole::Config { class ConfigEntityLiftGammaGainEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHCOBGNKFIK_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x12C2A4A0)
#define CHCOBGNKFIK_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x12C2A460)
#define CHCOBGNKFIK_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x12C2A420)
#define CHCOBGNKFIK_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x12C2A820)
#define CHCOBGNKFIK_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x12C2A880)
#define CHCOBGNKFIK__CTOR_OFFSET UNITYSDK_OFFSET(0x12C2A3E0)

inline static constexpr unsigned int CHCOBGNKFIK_TypeDefinitionIndex = 93809;

class CHCOBGNKFIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCOBGNKFIK__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCOBGNKFIK_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCOBGNKFIK_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCOBGNKFIK_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityLiftGammaGainEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityLiftGammaGainEffects*))((::PBYTE)hIl2Cpp + CHCOBGNKFIK_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityLiftGammaGainEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityLiftGammaGainEffects*))((::PBYTE)hIl2Cpp + CHCOBGNKFIK_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
