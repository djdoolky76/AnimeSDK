#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityPartialBlurEffect; }
namespace MoleMole::Config { class ConfigEntityPartialBlurEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNKLNKFFOFF_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1402C3F0)
#define BNKLNKFFOFF_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1402C3B0)
#define BNKLNKFFOFF_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1402C370)
#define BNKLNKFFOFF_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1402C770)
#define BNKLNKFFOFF_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1402C7D0)
#define BNKLNKFFOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1402C330)

inline static constexpr unsigned int BNKLNKFFOFF_TypeDefinitionIndex = 60913;

class BNKLNKFFOFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKLNKFFOFF__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKLNKFFOFF_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKLNKFFOFF_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKLNKFFOFF_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityPartialBlurEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityPartialBlurEffects*))((::PBYTE)hIl2Cpp + BNKLNKFFOFF_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityPartialBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityPartialBlurEffects*))((::PBYTE)hIl2Cpp + BNKLNKFFOFF_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
