#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigNapBloom; }
namespace MoleMole::Config { class ConfigNapBlooms; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EKCBFCIJFPN_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x156B44D0)
#define EKCBFCIJFPN_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x156B4490)
#define EKCBFCIJFPN_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x156B4450)
#define EKCBFCIJFPN_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x156B4850)
#define EKCBFCIJFPN_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x156B48B0)
#define EKCBFCIJFPN__CTOR_OFFSET UNITYSDK_OFFSET(0x156B4410)

inline static constexpr unsigned int EKCBFCIJFPN_TypeDefinitionIndex = 93983;

class EKCBFCIJFPN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCBFCIJFPN__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCBFCIJFPN_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCBFCIJFPN_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCBFCIJFPN_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigNapBloom*>* MOHLENKIAKA(::MoleMole::Config::ConfigNapBlooms* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigNapBloom*>*(*)(::PVOID, ::MoleMole::Config::ConfigNapBlooms*))((::PBYTE)hIl2Cpp + EKCBFCIJFPN_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigNapBlooms* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigNapBlooms*))((::PBYTE)hIl2Cpp + EKCBFCIJFPN_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
