#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityUnsharpMaskEffect; }
namespace MoleMole::Config { class ConfigEntityUnsharpMaskEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBCCEFNAALP_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x17F58130)
#define LBCCEFNAALP_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x17F580F0)
#define LBCCEFNAALP_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x17F580B0)
#define LBCCEFNAALP_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x17F584B0)
#define LBCCEFNAALP_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x17F58510)
#define LBCCEFNAALP__CTOR_OFFSET UNITYSDK_OFFSET(0x17F58070)

inline static constexpr unsigned int LBCCEFNAALP_TypeDefinitionIndex = 69467;

class LBCCEFNAALP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCEFNAALP__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCEFNAALP_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCEFNAALP_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCEFNAALP_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityUnsharpMaskEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityUnsharpMaskEffects*))((::PBYTE)hIl2Cpp + LBCCEFNAALP_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityUnsharpMaskEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityUnsharpMaskEffects*))((::PBYTE)hIl2Cpp + LBCCEFNAALP_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
