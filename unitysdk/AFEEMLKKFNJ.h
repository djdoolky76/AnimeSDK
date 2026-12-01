#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityDistortionEffect; }
namespace MoleMole::Config { class ConfigEntityDistortionEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFEEMLKKFNJ_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x146A00D0)
#define AFEEMLKKFNJ_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x146A0090)
#define AFEEMLKKFNJ_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x146A0050)
#define AFEEMLKKFNJ_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x146A0450)
#define AFEEMLKKFNJ_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x146A04B0)
#define AFEEMLKKFNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x146A0010)

inline static constexpr unsigned int AFEEMLKKFNJ_TypeDefinitionIndex = 46655;

class AFEEMLKKFNJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEEMLKKFNJ__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEEMLKKFNJ_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEEMLKKFNJ_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEEMLKKFNJ_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityDistortionEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityDistortionEffects*))((::PBYTE)hIl2Cpp + AFEEMLKKFNJ_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityDistortionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityDistortionEffects*))((::PBYTE)hIl2Cpp + AFEEMLKKFNJ_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
