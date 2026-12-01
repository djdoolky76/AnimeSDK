#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityNapContactShadowEffect; }
namespace MoleMole::Config { class ConfigEntityNapContactShadowEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIOLIGBHKKE_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x12A213F0)
#define NIOLIGBHKKE_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x12A213B0)
#define NIOLIGBHKKE_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x12A21370)
#define NIOLIGBHKKE_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x12A21770)
#define NIOLIGBHKKE_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x12A217D0)
#define NIOLIGBHKKE__CTOR_OFFSET UNITYSDK_OFFSET(0x12A21330)

inline static constexpr unsigned int NIOLIGBHKKE_TypeDefinitionIndex = 81848;

class NIOLIGBHKKE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOLIGBHKKE__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOLIGBHKKE_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOLIGBHKKE_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOLIGBHKKE_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityNapContactShadowEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityNapContactShadowEffects*))((::PBYTE)hIl2Cpp + NIOLIGBHKKE_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityNapContactShadowEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityNapContactShadowEffects*))((::PBYTE)hIl2Cpp + NIOLIGBHKKE_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
