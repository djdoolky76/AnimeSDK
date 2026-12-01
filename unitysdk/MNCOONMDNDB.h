#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityLightingEffect; }
namespace MoleMole::Config { class ConfigEntityLightingEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNCOONMDNDB_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x12327CB0)
#define MNCOONMDNDB_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x12327C70)
#define MNCOONMDNDB_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x12327C30)
#define MNCOONMDNDB_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x12328030)
#define MNCOONMDNDB_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x12328090)
#define MNCOONMDNDB__CTOR_OFFSET UNITYSDK_OFFSET(0x12327BF0)

inline static constexpr unsigned int MNCOONMDNDB_TypeDefinitionIndex = 46619;

class MNCOONMDNDB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOONMDNDB__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOONMDNDB_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOONMDNDB_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOONMDNDB_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLightingEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityLightingEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLightingEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityLightingEffects*))((::PBYTE)hIl2Cpp + MNCOONMDNDB_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityLightingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityLightingEffects*))((::PBYTE)hIl2Cpp + MNCOONMDNDB_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
