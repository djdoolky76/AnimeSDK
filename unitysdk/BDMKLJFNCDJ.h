#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityAmplifyOcclusionEffect; }
namespace MoleMole::Config { class ConfigEntityAmplifyOcclusionEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BDMKLJFNCDJ_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x13738B50)
#define BDMKLJFNCDJ_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x13738B10)
#define BDMKLJFNCDJ_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x13738AD0)
#define BDMKLJFNCDJ_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x13738ED0)
#define BDMKLJFNCDJ_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x13738F30)
#define BDMKLJFNCDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13738A90)

inline static constexpr unsigned int BDMKLJFNCDJ_TypeDefinitionIndex = 97033;

class BDMKLJFNCDJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMKLJFNCDJ__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMKLJFNCDJ_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMKLJFNCDJ_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMKLJFNCDJ_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityAmplifyOcclusionEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffects*))((::PBYTE)hIl2Cpp + BDMKLJFNCDJ_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityAmplifyOcclusionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffects*))((::PBYTE)hIl2Cpp + BDMKLJFNCDJ_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
