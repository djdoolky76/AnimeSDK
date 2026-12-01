#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityFXComicDotEffect; }
namespace MoleMole::Config { class ConfigEntityFXComicDotEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EFMDBAPJLLI_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1BABE210)
#define EFMDBAPJLLI_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1BABE1D0)
#define EFMDBAPJLLI_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1BABE190)
#define EFMDBAPJLLI_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1BABE590)
#define EFMDBAPJLLI_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1BABE5F0)
#define EFMDBAPJLLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABE150)

inline static constexpr unsigned int EFMDBAPJLLI_TypeDefinitionIndex = 73481;

class EFMDBAPJLLI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDBAPJLLI__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDBAPJLLI_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDBAPJLLI_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDBAPJLLI_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXComicDotEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityFXComicDotEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXComicDotEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXComicDotEffects*))((::PBYTE)hIl2Cpp + EFMDBAPJLLI_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityFXComicDotEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXComicDotEffects*))((::PBYTE)hIl2Cpp + EFMDBAPJLLI_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
