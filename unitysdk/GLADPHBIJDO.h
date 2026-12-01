#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityCharacterIgnisFatuusEffect; }
namespace MoleMole::Config { class ConfigEntityCharacterIgnisFatuusEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GLADPHBIJDO_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x13B9C130)
#define GLADPHBIJDO_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x13B9C0F0)
#define GLADPHBIJDO_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x13B9C0B0)
#define GLADPHBIJDO_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x13B9C4B0)
#define GLADPHBIJDO_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x13B9C510)
#define GLADPHBIJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9C070)

inline static constexpr unsigned int GLADPHBIJDO_TypeDefinitionIndex = 55762;

class GLADPHBIJDO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLADPHBIJDO__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLADPHBIJDO_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLADPHBIJDO_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLADPHBIJDO_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffects*))((::PBYTE)hIl2Cpp + GLADPHBIJDO_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffects*))((::PBYTE)hIl2Cpp + GLADPHBIJDO_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
