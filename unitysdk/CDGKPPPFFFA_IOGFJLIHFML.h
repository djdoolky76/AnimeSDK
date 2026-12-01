#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_OCDHMIJBEFI;
class OFIKNGFFHBL;
namespace MoleMole { class UIZenkovPreparePageController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define CDGKPPPFFFA_IOGFJLIHFML_ACLJMNFDKJP_OFFSET UNITYSDK_OFFSET(0x18F4EA00)
#define CDGKPPPFFFA_IOGFJLIHFML_EOCOPIHHOGJ_OFFSET UNITYSDK_OFFSET(0x18F4ECD0)
#define CDGKPPPFFFA_IOGFJLIHFML_GMMHMFNLAAN_OFFSET UNITYSDK_OFFSET(0x18F4E990)
#define CDGKPPPFFFA_IOGFJLIHFML__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4E980)

inline static constexpr unsigned int CDGKPPPFFFA_IOGFJLIHFML_TypeDefinitionIndex = 49002;

class CDGKPPPFFFA_IOGFJLIHFML : public ::System::Object
{
public:
	::MoleMole::UIZenkovPreparePageController* EECLHFNEHLI; // 0x10
	::CDGKPPPFFFA_OCDHMIJBEFI* JOKIHLJDNPP; // 0x18
	::System::String* KONECGGDAJA; // 0x20
	::System::Func_1<::System::Boolean>* PIGEIGLGLOC; // 0x28
	::System::Func_1<::System::Boolean>* CPBNKLECNAB; // 0x30
	::System::Action* EEGJLNBJNBI; // 0x38
	::System::Func_1<::System::Boolean>* POCBICKPLLH; // 0x40
	::OFIKNGFFHBL* KBOLAOHHOPB; // 0x48
	::System::Int32 LODGKPNOLLI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IOGFJLIHFML__CTOR_OFFSET))(this);
	}

	::System::Void GMMHMFNLAAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IOGFJLIHFML_GMMHMFNLAAN_OFFSET))(this);
	}

	::System::Boolean ACLJMNFDKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IOGFJLIHFML_ACLJMNFDKJP_OFFSET))(this);
	}

	::System::Boolean EOCOPIHHOGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IOGFJLIHFML_EOCOPIHHOGJ_OFFSET))(this);
	}
};
