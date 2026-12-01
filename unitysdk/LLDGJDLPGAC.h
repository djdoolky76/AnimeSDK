#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityCullingEffect; }
namespace MoleMole::Config { class ConfigEntityCullingEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLDGJDLPGAC_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x136042E0)
#define LLDGJDLPGAC_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x136042A0)
#define LLDGJDLPGAC_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x13604260)
#define LLDGJDLPGAC_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x13604660)
#define LLDGJDLPGAC_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x136046C0)
#define LLDGJDLPGAC__CTOR_OFFSET UNITYSDK_OFFSET(0x13604220)

inline static constexpr unsigned int LLDGJDLPGAC_TypeDefinitionIndex = 50744;

class LLDGJDLPGAC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGJDLPGAC__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGJDLPGAC_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGJDLPGAC_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGJDLPGAC_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCullingEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityCullingEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCullingEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityCullingEffects*))((::PBYTE)hIl2Cpp + LLDGJDLPGAC_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityCullingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCullingEffects*))((::PBYTE)hIl2Cpp + LLDGJDLPGAC_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
