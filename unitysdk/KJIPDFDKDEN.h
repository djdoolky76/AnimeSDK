#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityOldCRTEffect; }
namespace MoleMole::Config { class ConfigEntityOldCRTEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJIPDFDKDEN_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1585B680)
#define KJIPDFDKDEN_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1585B640)
#define KJIPDFDKDEN_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1585B600)
#define KJIPDFDKDEN_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1585BA00)
#define KJIPDFDKDEN_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1585BA60)
#define KJIPDFDKDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1585B5C0)

inline static constexpr unsigned int KJIPDFDKDEN_TypeDefinitionIndex = 72129;

class KJIPDFDKDEN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIPDFDKDEN__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIPDFDKDEN_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIPDFDKDEN_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIPDFDKDEN_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityOldCRTEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityOldCRTEffects*))((::PBYTE)hIl2Cpp + KJIPDFDKDEN_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityOldCRTEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityOldCRTEffects*))((::PBYTE)hIl2Cpp + KJIPDFDKDEN_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
