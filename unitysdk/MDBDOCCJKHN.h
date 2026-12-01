#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityScreenSpaceReflectionEffect; }
namespace MoleMole::Config { class ConfigEntityScreenSpaceReflectionEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MDBDOCCJKHN_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1D359830)
#define MDBDOCCJKHN_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1D3597F0)
#define MDBDOCCJKHN_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1D3597B0)
#define MDBDOCCJKHN_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1D359BB0)
#define MDBDOCCJKHN_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1D359C10)
#define MDBDOCCJKHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D359770)

inline static constexpr unsigned int MDBDOCCJKHN_TypeDefinitionIndex = 49161;

class MDBDOCCJKHN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBDOCCJKHN__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBDOCCJKHN_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBDOCCJKHN_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBDOCCJKHN_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffects*))((::PBYTE)hIl2Cpp + MDBDOCCJKHN_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffects*))((::PBYTE)hIl2Cpp + MDBDOCCJKHN_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
