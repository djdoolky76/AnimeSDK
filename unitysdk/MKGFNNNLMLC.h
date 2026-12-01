#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityWhiteBalanceEffect; }
namespace MoleMole::Config { class ConfigEntityWhiteBalanceEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MKGFNNNLMLC_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1427C100)
#define MKGFNNNLMLC_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1427C0C0)
#define MKGFNNNLMLC_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1427C080)
#define MKGFNNNLMLC_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1427C480)
#define MKGFNNNLMLC_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1427C4E0)
#define MKGFNNNLMLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1427C040)

inline static constexpr unsigned int MKGFNNNLMLC_TypeDefinitionIndex = 44393;

class MKGFNNNLMLC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGFNNNLMLC__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGFNNNLMLC_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGFNNNLMLC_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGFNNNLMLC_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityWhiteBalanceEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityWhiteBalanceEffects*))((::PBYTE)hIl2Cpp + MKGFNNNLMLC_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityWhiteBalanceEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityWhiteBalanceEffects*))((::PBYTE)hIl2Cpp + MKGFNNNLMLC_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
