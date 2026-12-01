#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityFXFogEffect; }
namespace MoleMole::Config { class ConfigEntityFXFogEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMJONDCJKNK_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x146FBFC0)
#define IMJONDCJKNK_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x146FBF80)
#define IMJONDCJKNK_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x146FBF40)
#define IMJONDCJKNK_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x146FC340)
#define IMJONDCJKNK_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x146FC3A0)
#define IMJONDCJKNK__CTOR_OFFSET UNITYSDK_OFFSET(0x146FBF00)

inline static constexpr unsigned int IMJONDCJKNK_TypeDefinitionIndex = 68782;

class IMJONDCJKNK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJONDCJKNK__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJONDCJKNK_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJONDCJKNK_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJONDCJKNK_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXFogEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityFXFogEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXFogEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXFogEffects*))((::PBYTE)hIl2Cpp + IMJONDCJKNK_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityFXFogEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXFogEffects*))((::PBYTE)hIl2Cpp + IMJONDCJKNK_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
