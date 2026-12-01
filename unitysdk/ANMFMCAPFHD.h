#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ANMFMCAPFHD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x146DA150)
#define ANMFMCAPFHD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x146DA0F0)
#define ANMFMCAPFHD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x146DA670)
#define ANMFMCAPFHD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x146DA6F0)
#define ANMFMCAPFHD__CTOR_OFFSET UNITYSDK_OFFSET(0x146DB2F0)

inline static constexpr unsigned int ANMFMCAPFHD_TypeDefinitionIndex = 52085;

class ANMFMCAPFHD : public ::System::Object
{
public:
	::System::String* OHLDOENBBAM; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JMEBKNLMMMB; // 0x18
	::System::String* GFKNPJPGEJG; // 0x20
	::System::String* LGADNLOBOCH; // 0x28
	::System::Boolean BBPHLOHOHHD; // 0x30
	::System::Boolean OBDGLPHIHNH; // 0x31
	::System::Byte _padding0[0x2];
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x34
	::MoleMole::Config::BaseProperty KKDINKGLMBI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMFMCAPFHD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANMFMCAPFHD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ANMFMCAPFHD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANMFMCAPFHD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ANMFMCAPFHD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
