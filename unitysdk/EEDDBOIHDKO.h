#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityPaniniProjectionEffect; }
namespace MoleMole::Config { class ConfigEntityPaniniProjectionEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EEDDBOIHDKO_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x154B9F70)
#define EEDDBOIHDKO_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x154B9F30)
#define EEDDBOIHDKO_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x154B9EF0)
#define EEDDBOIHDKO_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x154BA2F0)
#define EEDDBOIHDKO_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x154BA350)
#define EEDDBOIHDKO__CTOR_OFFSET UNITYSDK_OFFSET(0x154B9EB0)

inline static constexpr unsigned int EEDDBOIHDKO_TypeDefinitionIndex = 87076;

class EEDDBOIHDKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDBOIHDKO__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDBOIHDKO_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDBOIHDKO_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDBOIHDKO_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityPaniniProjectionEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityPaniniProjectionEffects*))((::PBYTE)hIl2Cpp + EEDDBOIHDKO_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityPaniniProjectionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityPaniniProjectionEffects*))((::PBYTE)hIl2Cpp + EEDDBOIHDKO_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
