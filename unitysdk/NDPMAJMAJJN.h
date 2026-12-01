#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityColorCurvesEffect; }
namespace MoleMole::Config { class ConfigEntityColorCurvesEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NDPMAJMAJJN_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x14FE0B60)
#define NDPMAJMAJJN_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x14FE0B20)
#define NDPMAJMAJJN_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x14FE0AE0)
#define NDPMAJMAJJN_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x14FE0EE0)
#define NDPMAJMAJJN_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x14FE0F40)
#define NDPMAJMAJJN__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE0AA0)

inline static constexpr unsigned int NDPMAJMAJJN_TypeDefinitionIndex = 79951;

class NDPMAJMAJJN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPMAJMAJJN__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPMAJMAJJN_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPMAJMAJJN_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPMAJMAJJN_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorCurvesEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityColorCurvesEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorCurvesEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorCurvesEffects*))((::PBYTE)hIl2Cpp + NDPMAJMAJJN_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityColorCurvesEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorCurvesEffects*))((::PBYTE)hIl2Cpp + NDPMAJMAJJN_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
