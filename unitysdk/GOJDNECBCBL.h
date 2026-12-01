#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityLensDirtEffect; }
namespace MoleMole::Config { class ConfigEntityLensDirtEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOJDNECBCBL_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1A3DCE90)
#define GOJDNECBCBL_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1A3DCE50)
#define GOJDNECBCBL_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1A3DCE10)
#define GOJDNECBCBL_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1A3DD210)
#define GOJDNECBCBL_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1A3DD270)
#define GOJDNECBCBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3DCDD0)

inline static constexpr unsigned int GOJDNECBCBL_TypeDefinitionIndex = 73619;

class GOJDNECBCBL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJDNECBCBL__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJDNECBCBL_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJDNECBCBL_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJDNECBCBL_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLensDirtEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityLensDirtEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLensDirtEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityLensDirtEffects*))((::PBYTE)hIl2Cpp + GOJDNECBCBL_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityLensDirtEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityLensDirtEffects*))((::PBYTE)hIl2Cpp + GOJDNECBCBL_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
