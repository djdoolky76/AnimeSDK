#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityScreenSpacePlanarReflectionEffect; }
namespace MoleMole::Config { class ConfigEntityScreenSpacePlanarReflectionEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKHHEFDJLKG_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1A6E7D90)
#define KKHHEFDJLKG_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1A6E7D50)
#define KKHHEFDJLKG_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1A6E7D10)
#define KKHHEFDJLKG_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1A6E8110)
#define KKHHEFDJLKG_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1A6E8170)
#define KKHHEFDJLKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E7CD0)

inline static constexpr unsigned int KKHHEFDJLKG_TypeDefinitionIndex = 70547;

class KKHHEFDJLKG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHHEFDJLKG__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHHEFDJLKG_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHHEFDJLKG_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHHEFDJLKG_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffects*))((::PBYTE)hIl2Cpp + KKHHEFDJLKG_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffects*))((::PBYTE)hIl2Cpp + KKHHEFDJLKG_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
