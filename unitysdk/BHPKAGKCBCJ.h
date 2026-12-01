#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityAutoExposureEffect; }
namespace MoleMole::Config { class ConfigEntityAutoExposureEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BHPKAGKCBCJ_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x14012E80)
#define BHPKAGKCBCJ_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x14012E40)
#define BHPKAGKCBCJ_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x14012E00)
#define BHPKAGKCBCJ_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x14013200)
#define BHPKAGKCBCJ_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x14013260)
#define BHPKAGKCBCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14012DC0)

inline static constexpr unsigned int BHPKAGKCBCJ_TypeDefinitionIndex = 78485;

class BHPKAGKCBCJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPKAGKCBCJ__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPKAGKCBCJ_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPKAGKCBCJ_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPKAGKCBCJ_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityAutoExposureEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityAutoExposureEffects*))((::PBYTE)hIl2Cpp + BHPKAGKCBCJ_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityAutoExposureEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAutoExposureEffects*))((::PBYTE)hIl2Cpp + BHPKAGKCBCJ_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
