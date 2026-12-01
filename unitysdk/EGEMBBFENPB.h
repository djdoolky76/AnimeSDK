#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityRadialBlur; }
namespace MoleMole::Config { class ConfigEntityRadialBlurs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EGEMBBFENPB_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x19A36DE0)
#define EGEMBBFENPB_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x19A36DA0)
#define EGEMBBFENPB_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x19A36D60)
#define EGEMBBFENPB_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x19A37160)
#define EGEMBBFENPB_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x19A371C0)
#define EGEMBBFENPB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A36D20)

inline static constexpr unsigned int EGEMBBFENPB_TypeDefinitionIndex = 75788;

class EGEMBBFENPB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEMBBFENPB__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEMBBFENPB_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEMBBFENPB_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEMBBFENPB_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRadialBlur*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityRadialBlurs* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRadialBlur*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityRadialBlurs*))((::PBYTE)hIl2Cpp + EGEMBBFENPB_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityRadialBlurs* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityRadialBlurs*))((::PBYTE)hIl2Cpp + EGEMBBFENPB_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
