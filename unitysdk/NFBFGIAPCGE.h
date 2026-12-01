#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityCharacterVolumeProxyEffect; }
namespace MoleMole::Config { class ConfigEntityCharacterVolumeProxyEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFBFGIAPCGE_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x14FE4210)
#define NFBFGIAPCGE_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x14FE41D0)
#define NFBFGIAPCGE_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x14FE4190)
#define NFBFGIAPCGE_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x14FE4590)
#define NFBFGIAPCGE_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x14FE45F0)
#define NFBFGIAPCGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE4150)

inline static constexpr unsigned int NFBFGIAPCGE_TypeDefinitionIndex = 74867;

class NFBFGIAPCGE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBFGIAPCGE__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBFGIAPCGE_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBFGIAPCGE_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBFGIAPCGE_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects*))((::PBYTE)hIl2Cpp + NFBFGIAPCGE_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects*))((::PBYTE)hIl2Cpp + NFBFGIAPCGE_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
