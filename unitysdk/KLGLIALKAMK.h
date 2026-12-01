#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigDepthOfFieldEffects; }
namespace MoleMole::Config { class ConfigEntityDepthOfFieldEffect; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLGLIALKAMK_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x19740210)
#define KLGLIALKAMK_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x197401D0)
#define KLGLIALKAMK_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x19740190)
#define KLGLIALKAMK_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x19740580)
#define KLGLIALKAMK_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x197405E0)
#define KLGLIALKAMK__CTOR_OFFSET UNITYSDK_OFFSET(0x19740150)

inline static constexpr unsigned int KLGLIALKAMK_TypeDefinitionIndex = 82215;

class KLGLIALKAMK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIALKAMK__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIALKAMK_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIALKAMK_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIALKAMK_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigDepthOfFieldEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigDepthOfFieldEffects*))((::PBYTE)hIl2Cpp + KLGLIALKAMK_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigDepthOfFieldEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDepthOfFieldEffects*))((::PBYTE)hIl2Cpp + KLGLIALKAMK_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
