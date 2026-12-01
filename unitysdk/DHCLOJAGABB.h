#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityDirectionalBlurEffect; }
namespace MoleMole::Config { class ConfigEntityDirectionalBlurEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHCLOJAGABB_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x18BAC210)
#define DHCLOJAGABB_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x18BAC1D0)
#define DHCLOJAGABB_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x18BAC190)
#define DHCLOJAGABB_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x18BAC590)
#define DHCLOJAGABB_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x18BAC5F0)
#define DHCLOJAGABB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BAC150)

inline static constexpr unsigned int DHCLOJAGABB_TypeDefinitionIndex = 60904;

class DHCLOJAGABB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCLOJAGABB__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCLOJAGABB_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCLOJAGABB_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCLOJAGABB_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityDirectionalBlurEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityDirectionalBlurEffects*))((::PBYTE)hIl2Cpp + DHCLOJAGABB_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityDirectionalBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityDirectionalBlurEffects*))((::PBYTE)hIl2Cpp + DHCLOJAGABB_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
