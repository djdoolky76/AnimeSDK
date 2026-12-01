#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityShadowsMidtonesHighlightsEffect; }
namespace MoleMole::Config { class ConfigEntityShadowsMidtonesHighlightsEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BAJMGFLLLGE_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x13722730)
#define BAJMGFLLLGE_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x137226F0)
#define BAJMGFLLLGE_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x137226B0)
#define BAJMGFLLLGE_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x13722AB0)
#define BAJMGFLLLGE_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x13722B10)
#define BAJMGFLLLGE__CTOR_OFFSET UNITYSDK_OFFSET(0x13722670)

inline static constexpr unsigned int BAJMGFLLLGE_TypeDefinitionIndex = 94394;

class BAJMGFLLLGE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJMGFLLLGE__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJMGFLLLGE_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJMGFLLLGE_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJMGFLLLGE_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffects*))((::PBYTE)hIl2Cpp + BAJMGFLLLGE_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffects*))((::PBYTE)hIl2Cpp + BAJMGFLLLGE_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
