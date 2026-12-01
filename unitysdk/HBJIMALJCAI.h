#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityGlitchEffect; }
namespace MoleMole::Config { class ConfigEntityGlitchEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBJIMALJCAI_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x188A4FE0)
#define HBJIMALJCAI_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x188A4FA0)
#define HBJIMALJCAI_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x188A4F60)
#define HBJIMALJCAI_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x188A5360)
#define HBJIMALJCAI_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x188A53C0)
#define HBJIMALJCAI__CTOR_OFFSET UNITYSDK_OFFSET(0x188A4F20)

inline static constexpr unsigned int HBJIMALJCAI_TypeDefinitionIndex = 51654;

class HBJIMALJCAI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJIMALJCAI__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJIMALJCAI_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJIMALJCAI_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJIMALJCAI_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGlitchEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityGlitchEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGlitchEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityGlitchEffects*))((::PBYTE)hIl2Cpp + HBJIMALJCAI_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityGlitchEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityGlitchEffects*))((::PBYTE)hIl2Cpp + HBJIMALJCAI_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
