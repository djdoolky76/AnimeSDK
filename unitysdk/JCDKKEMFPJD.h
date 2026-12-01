#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CMGJHMOKGKN;
class LODKMMPEDHL;

#define JCDKKEMFPJD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x165B6BE0)
#define JCDKKEMFPJD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x165B6B80)
#define JCDKKEMFPJD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x165B66E0)
#define JCDKKEMFPJD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165B6760)
#define JCDKKEMFPJD_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x165B6660)
#define JCDKKEMFPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x165B6E60)

inline static constexpr unsigned int JCDKKEMFPJD_TypeDefinitionIndex = 76812;

class JCDKKEMFPJD : public ::System::Object
{
public:
	::CMGJHMOKGKN* LBCNHCNDMHD; // 0x10
	::CMGJHMOKGKN* BKJKJILCNLP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDKKEMFPJD__CTOR_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDKKEMFPJD_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JCDKKEMFPJD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCDKKEMFPJD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JCDKKEMFPJD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCDKKEMFPJD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
