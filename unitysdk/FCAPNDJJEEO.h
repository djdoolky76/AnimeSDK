#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityColorLookupEffect; }
namespace MoleMole::Config { class ConfigEntityColorLookupEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCAPNDJJEEO_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x171525B0)
#define FCAPNDJJEEO_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x17152570)
#define FCAPNDJJEEO_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x17152530)
#define FCAPNDJJEEO_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x17152930)
#define FCAPNDJJEEO_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x17152990)
#define FCAPNDJJEEO__CTOR_OFFSET UNITYSDK_OFFSET(0x171524F0)

inline static constexpr unsigned int FCAPNDJJEEO_TypeDefinitionIndex = 70914;

class FCAPNDJJEEO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAPNDJJEEO__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAPNDJJEEO_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAPNDJJEEO_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAPNDJJEEO_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityColorLookupEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorLookupEffects*))((::PBYTE)hIl2Cpp + FCAPNDJJEEO_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityColorLookupEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorLookupEffects*))((::PBYTE)hIl2Cpp + FCAPNDJJEEO_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
