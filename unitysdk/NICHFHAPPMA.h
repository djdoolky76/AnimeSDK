#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityFilmGrain; }
namespace MoleMole::Config { class ConfigEntityFilmGrains; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NICHFHAPPMA_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x13586B00)
#define NICHFHAPPMA_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x13586AC0)
#define NICHFHAPPMA_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x13586A80)
#define NICHFHAPPMA_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x13586E80)
#define NICHFHAPPMA_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x13586EE0)
#define NICHFHAPPMA__CTOR_OFFSET UNITYSDK_OFFSET(0x13586A40)

inline static constexpr unsigned int NICHFHAPPMA_TypeDefinitionIndex = 88227;

class NICHFHAPPMA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NICHFHAPPMA__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NICHFHAPPMA_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NICHFHAPPMA_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NICHFHAPPMA_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityFilmGrains* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityFilmGrains*))((::PBYTE)hIl2Cpp + NICHFHAPPMA_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityFilmGrains* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFilmGrains*))((::PBYTE)hIl2Cpp + NICHFHAPPMA_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
