#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityScreenSpaceAmbientOcclusionEffect; }
namespace MoleMole::Config { class ConfigEntityScreenSpaceAmbientOcclusionEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JANFDJNGJIE_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1A169AC0)
#define JANFDJNGJIE_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1A169A80)
#define JANFDJNGJIE_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1A169A40)
#define JANFDJNGJIE_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1A169E40)
#define JANFDJNGJIE_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1A169EA0)
#define JANFDJNGJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A169A00)

inline static constexpr unsigned int JANFDJNGJIE_TypeDefinitionIndex = 64559;

class JANFDJNGJIE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANFDJNGJIE__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JANFDJNGJIE_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JANFDJNGJIE_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JANFDJNGJIE_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffects*))((::PBYTE)hIl2Cpp + JANFDJNGJIE_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffects*))((::PBYTE)hIl2Cpp + JANFDJNGJIE_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
