#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityVignette; }
namespace MoleMole::Config { class ConfigEntityVignettes; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCMONJMFNLD_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1732E8C0)
#define FCMONJMFNLD_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1732E880)
#define FCMONJMFNLD_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1732E840)
#define FCMONJMFNLD_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1732EC40)
#define FCMONJMFNLD_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1732ECA0)
#define FCMONJMFNLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1732E800)

inline static constexpr unsigned int FCMONJMFNLD_TypeDefinitionIndex = 49947;

class FCMONJMFNLD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCMONJMFNLD__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCMONJMFNLD_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCMONJMFNLD_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCMONJMFNLD_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVignette*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityVignettes* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVignette*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityVignettes*))((::PBYTE)hIl2Cpp + FCMONJMFNLD_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityVignettes* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityVignettes*))((::PBYTE)hIl2Cpp + FCMONJMFNLD_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
