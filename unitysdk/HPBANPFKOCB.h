#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigChromaticAberration; }
namespace MoleMole::Config { class ConfigChromaticAberrations; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HPBANPFKOCB_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x15CB1890)
#define HPBANPFKOCB_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x15CB1850)
#define HPBANPFKOCB_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x15CB1810)
#define HPBANPFKOCB_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x15CB1C10)
#define HPBANPFKOCB_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x15CB1C70)
#define HPBANPFKOCB__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB17D0)

inline static constexpr unsigned int HPBANPFKOCB_TypeDefinitionIndex = 89884;

class HPBANPFKOCB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBANPFKOCB__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBANPFKOCB_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBANPFKOCB_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBANPFKOCB_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChromaticAberration*>* MOHLENKIAKA(::MoleMole::Config::ConfigChromaticAberrations* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChromaticAberration*>*(*)(::PVOID, ::MoleMole::Config::ConfigChromaticAberrations*))((::PBYTE)hIl2Cpp + HPBANPFKOCB_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigChromaticAberrations* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigChromaticAberrations*))((::PBYTE)hIl2Cpp + HPBANPFKOCB_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
