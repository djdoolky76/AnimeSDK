#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityMonsterIgnisFatuusEffect; }
namespace MoleMole::Config { class ConfigEntityMonsterIgnisFatuusEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDANAHPJDEM_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x17BC58A0)
#define CDANAHPJDEM_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x17BC5860)
#define CDANAHPJDEM_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x17BC5820)
#define CDANAHPJDEM_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x17BC5C20)
#define CDANAHPJDEM_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x17BC5C80)
#define CDANAHPJDEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC57E0)

inline static constexpr unsigned int CDANAHPJDEM_TypeDefinitionIndex = 78185;

class CDANAHPJDEM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANAHPJDEM__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANAHPJDEM_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANAHPJDEM_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANAHPJDEM_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffects*))((::PBYTE)hIl2Cpp + CDANAHPJDEM_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffects*))((::PBYTE)hIl2Cpp + CDANAHPJDEM_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
