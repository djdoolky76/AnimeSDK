#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityAvatarColorCorrection; }
namespace MoleMole::Config { class ConfigEntityAvatarColorCorrections; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCLNNBOAMCN_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1732E220)
#define FCLNNBOAMCN_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1732E1E0)
#define FCLNNBOAMCN_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1732E1A0)
#define FCLNNBOAMCN_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1732E5A0)
#define FCLNNBOAMCN_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1732E600)
#define FCLNNBOAMCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1732E160)

inline static constexpr unsigned int FCLNNBOAMCN_TypeDefinitionIndex = 64816;

class FCLNNBOAMCN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLNNBOAMCN__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLNNBOAMCN_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLNNBOAMCN_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLNNBOAMCN_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityAvatarColorCorrections* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityAvatarColorCorrections*))((::PBYTE)hIl2Cpp + FCLNNBOAMCN_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityAvatarColorCorrections* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAvatarColorCorrections*))((::PBYTE)hIl2Cpp + FCLNNBOAMCN_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
