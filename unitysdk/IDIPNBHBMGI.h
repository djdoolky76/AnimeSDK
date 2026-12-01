#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityFXColorCorrection; }
namespace MoleMole::Config { class ConfigEntityFXColorCorrections; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IDIPNBHBMGI_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x1658E9D0)
#define IDIPNBHBMGI_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x1658E990)
#define IDIPNBHBMGI_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x1658E950)
#define IDIPNBHBMGI_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x1658ED40)
#define IDIPNBHBMGI_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x1658EDA0)
#define IDIPNBHBMGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1658E910)

inline static constexpr unsigned int IDIPNBHBMGI_TypeDefinitionIndex = 70019;

class IDIPNBHBMGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIPNBHBMGI__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIPNBHBMGI_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIPNBHBMGI_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIPNBHBMGI_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXColorCorrection*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityFXColorCorrections* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXColorCorrection*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXColorCorrections*))((::PBYTE)hIl2Cpp + IDIPNBHBMGI_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityFXColorCorrections* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXColorCorrections*))((::PBYTE)hIl2Cpp + IDIPNBHBMGI_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
