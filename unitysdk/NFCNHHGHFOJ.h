#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJCALJFADBF.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NFCNHHGHFOJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1619A910)
#define NFCNHHGHFOJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1619A8B0)
#define NFCNHHGHFOJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1619A4C0)
#define NFCNHHGHFOJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1619A540)
#define NFCNHHGHFOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1619AAF0)

inline static constexpr unsigned int NFCNHHGHFOJ_TypeDefinitionIndex = 62381;

class NFCNHHGHFOJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* CMOFAGOIBFK; // 0x10
	::BJCALJFADBF ILLJLHLPADI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCNHHGHFOJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NFCNHHGHFOJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFCNHHGHFOJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFCNHHGHFOJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NFCNHHGHFOJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
