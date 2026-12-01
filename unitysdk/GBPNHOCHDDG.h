#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityGaussianBlurEffect; }
namespace MoleMole::Config { class ConfigGaussianBlurEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBPNHOCHDDG_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x19893F70)
#define GBPNHOCHDDG_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x19893F30)
#define GBPNHOCHDDG_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x19893EF0)
#define GBPNHOCHDDG_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x198942F0)
#define GBPNHOCHDDG_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x19894350)
#define GBPNHOCHDDG__CTOR_OFFSET UNITYSDK_OFFSET(0x19893EB0)

inline static constexpr unsigned int GBPNHOCHDDG_TypeDefinitionIndex = 62468;

class GBPNHOCHDDG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPNHOCHDDG__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPNHOCHDDG_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPNHOCHDDG_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPNHOCHDDG_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigGaussianBlurEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigGaussianBlurEffects*))((::PBYTE)hIl2Cpp + GBPNHOCHDDG_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigGaussianBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGaussianBlurEffects*))((::PBYTE)hIl2Cpp + GBPNHOCHDDG_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
