#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityMotionBlurEffect; }
namespace MoleMole::Config { class ConfigEntityMotionBlurEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMICNFFOFKI_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x17C1E0E0)
#define DMICNFFOFKI_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x17C1E0A0)
#define DMICNFFOFKI_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x17C1E060)
#define DMICNFFOFKI_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x17C1E460)
#define DMICNFFOFKI_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x17C1E4C0)
#define DMICNFFOFKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17C1E020)

inline static constexpr unsigned int DMICNFFOFKI_TypeDefinitionIndex = 75697;

class DMICNFFOFKI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMICNFFOFKI__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMICNFFOFKI_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMICNFFOFKI_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMICNFFOFKI_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityMotionBlurEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityMotionBlurEffects*))((::PBYTE)hIl2Cpp + DMICNFFOFKI_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityMotionBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityMotionBlurEffects*))((::PBYTE)hIl2Cpp + DMICNFFOFKI_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
