#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BOFOEOILCHK;
class LODKMMPEDHL;
class OJMLKPOOIPN;

#define KKDHAMOKMOJ_BGANKHKLAGM_OFFSET UNITYSDK_OFFSET(0x180A8280)
#define KKDHAMOKMOJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x180A7D50)
#define KKDHAMOKMOJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x180A75B0)
#define KKDHAMOKMOJ_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x180A81D0)
#define KKDHAMOKMOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x180A75A0)

inline static constexpr unsigned int KKDHAMOKMOJ_TypeDefinitionIndex = 50447;

class KKDHAMOKMOJ : public ::System::Object
{
public:
	::BOFOEOILCHK* EJDINJJPPMA; // 0x10
	::OJMLKPOOIPN* ANFPHDADEIE; // 0x18
	::System::Int32 CDBPEMLDCGA; // 0x20
	::System::Single HEHEHGIMKAO; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDHAMOKMOJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KKDHAMOKMOJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KKDHAMOKMOJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KKDHAMOKMOJ_LCDAJCPPOFO_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGANKHKLAGM(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KKDHAMOKMOJ_BGANKHKLAGM_OFFSET))(this, HJONGEBNAHE);
	}
};
