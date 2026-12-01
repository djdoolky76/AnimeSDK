#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityVREffectsEffect; }
namespace MoleMole::Config { class ConfigEntityVREffectsEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNCAKBAPIOA_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x183DBBD0)
#define LNCAKBAPIOA_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x183DBB90)
#define LNCAKBAPIOA_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x183DBB50)
#define LNCAKBAPIOA_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x183DBF50)
#define LNCAKBAPIOA_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x183DBFB0)
#define LNCAKBAPIOA__CTOR_OFFSET UNITYSDK_OFFSET(0x183DBB10)

inline static constexpr unsigned int LNCAKBAPIOA_TypeDefinitionIndex = 65934;

class LNCAKBAPIOA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCAKBAPIOA__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCAKBAPIOA_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCAKBAPIOA_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCAKBAPIOA_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVREffectsEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityVREffectsEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVREffectsEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityVREffectsEffects*))((::PBYTE)hIl2Cpp + LNCAKBAPIOA_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityVREffectsEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityVREffectsEffects*))((::PBYTE)hIl2Cpp + LNCAKBAPIOA_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
