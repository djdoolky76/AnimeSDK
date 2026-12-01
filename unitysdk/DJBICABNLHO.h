#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityNapCapsuleAOLightingEffect; }
namespace MoleMole::Config { class ConfigEntityNapCapsuleAOLightingEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJBICABNLHO_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x18BAFDA0)
#define DJBICABNLHO_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x18BAFD60)
#define DJBICABNLHO_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x18BAFD20)
#define DJBICABNLHO_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x18BB0120)
#define DJBICABNLHO_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x18BB0180)
#define DJBICABNLHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18BAFCE0)

inline static constexpr unsigned int DJBICABNLHO_TypeDefinitionIndex = 52952;

class DJBICABNLHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBICABNLHO__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBICABNLHO_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBICABNLHO_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBICABNLHO_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffects*))((::PBYTE)hIl2Cpp + DJBICABNLHO_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffects*))((::PBYTE)hIl2Cpp + DJBICABNLHO_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
