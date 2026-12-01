#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityTonemappingEffect; }
namespace MoleMole::Config { class ConfigEntityTonemappingEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDBPAKMFMFK_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1732F210)
#define FDBPAKMFMFK_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1732F1D0)
#define FDBPAKMFMFK_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1732F190)
#define FDBPAKMFMFK_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1732F590)
#define FDBPAKMFMFK_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1732F5F0)
#define FDBPAKMFMFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1732F150)

inline static constexpr unsigned int FDBPAKMFMFK_TypeDefinitionIndex = 43138;

class FDBPAKMFMFK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBPAKMFMFK__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBPAKMFMFK_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBPAKMFMFK_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBPAKMFMFK_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTonemappingEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityTonemappingEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTonemappingEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityTonemappingEffects*))((::PBYTE)hIl2Cpp + FDBPAKMFMFK_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityTonemappingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityTonemappingEffects*))((::PBYTE)hIl2Cpp + FDBPAKMFMFK_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
