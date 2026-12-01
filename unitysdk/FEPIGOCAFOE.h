#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityChannelMixerEffect; }
namespace MoleMole::Config { class ConfigEntityChannelMixerEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEPIGOCAFOE_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x17B794D0)
#define FEPIGOCAFOE_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x17B79490)
#define FEPIGOCAFOE_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x17B79450)
#define FEPIGOCAFOE_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x17B79850)
#define FEPIGOCAFOE_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x17B798B0)
#define FEPIGOCAFOE__CTOR_OFFSET UNITYSDK_OFFSET(0x17B79410)

inline static constexpr unsigned int FEPIGOCAFOE_TypeDefinitionIndex = 76034;

class FEPIGOCAFOE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIGOCAFOE__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIGOCAFOE_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIGOCAFOE_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIGOCAFOE_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityChannelMixerEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityChannelMixerEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityChannelMixerEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityChannelMixerEffects*))((::PBYTE)hIl2Cpp + FEPIGOCAFOE_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityChannelMixerEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityChannelMixerEffects*))((::PBYTE)hIl2Cpp + FEPIGOCAFOE_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
