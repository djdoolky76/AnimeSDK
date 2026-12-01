#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityScreenEffect; }
namespace MoleMole::Config { class ConfigEntityScreenEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJGCKJHOOLL_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x19941630)
#define AJGCKJHOOLL_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x199415F0)
#define AJGCKJHOOLL_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x199415B0)
#define AJGCKJHOOLL_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x199419B0)
#define AJGCKJHOOLL_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x19941A10)
#define AJGCKJHOOLL__CTOR_OFFSET UNITYSDK_OFFSET(0x19941570)

inline static constexpr unsigned int AJGCKJHOOLL_TypeDefinitionIndex = 65301;

class AJGCKJHOOLL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGCKJHOOLL__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGCKJHOOLL_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGCKJHOOLL_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGCKJHOOLL_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityScreenEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenEffects*))((::PBYTE)hIl2Cpp + AJGCKJHOOLL_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityScreenEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenEffects*))((::PBYTE)hIl2Cpp + AJGCKJHOOLL_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
