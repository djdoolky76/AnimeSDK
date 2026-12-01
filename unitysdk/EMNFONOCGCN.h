#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigLensDistortion; }
namespace MoleMole::Config { class ConfigLensDistortions; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMNFONOCGCN_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x16D57830)
#define EMNFONOCGCN_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x16D577F0)
#define EMNFONOCGCN_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x16D577B0)
#define EMNFONOCGCN_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x16D57BB0)
#define EMNFONOCGCN_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x16D57C10)
#define EMNFONOCGCN__CTOR_OFFSET UNITYSDK_OFFSET(0x16D57770)

inline static constexpr unsigned int EMNFONOCGCN_TypeDefinitionIndex = 49598;

class EMNFONOCGCN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNFONOCGCN__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNFONOCGCN_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNFONOCGCN_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNFONOCGCN_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLensDistortion*>* MOHLENKIAKA(::MoleMole::Config::ConfigLensDistortions* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLensDistortion*>*(*)(::PVOID, ::MoleMole::Config::ConfigLensDistortions*))((::PBYTE)hIl2Cpp + EMNFONOCGCN_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigLensDistortions* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLensDistortions*))((::PBYTE)hIl2Cpp + EMNFONOCGCN_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
