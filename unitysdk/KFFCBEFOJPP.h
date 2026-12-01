#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityCausticsEffect; }
namespace MoleMole::Config { class ConfigEntityCausticsEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFFCBEFOJPP_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x17E638A0)
#define KFFCBEFOJPP_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x17E63860)
#define KFFCBEFOJPP_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x17E63820)
#define KFFCBEFOJPP_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x17E63C20)
#define KFFCBEFOJPP_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x17E63C80)
#define KFFCBEFOJPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17E637E0)

inline static constexpr unsigned int KFFCBEFOJPP_TypeDefinitionIndex = 51340;

class KFFCBEFOJPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFCBEFOJPP__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFCBEFOJPP_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFCBEFOJPP_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFCBEFOJPP_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityCausticsEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityCausticsEffects*))((::PBYTE)hIl2Cpp + KFFCBEFOJPP_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityCausticsEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCausticsEffects*))((::PBYTE)hIl2Cpp + KFFCBEFOJPP_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
