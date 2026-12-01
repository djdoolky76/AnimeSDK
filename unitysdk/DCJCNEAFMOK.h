#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CAFOPAGNLDK;
class CNMGONAFCOM;
class DBMFAFMEKNB;
class JIJOAOKGNGK;
class LODKMMPEDHL;
class NHIGLKCBJAG;
namespace MoleMole::Config { class ConfigCommonLevelData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCJCNEAFMOK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AE5B860)
#define DCJCNEAFMOK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AE5B800)
#define DCJCNEAFMOK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AE5ABD0)
#define DCJCNEAFMOK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AE5AC50)
#define DCJCNEAFMOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5BD70)

inline static constexpr unsigned int DCJCNEAFMOK_TypeDefinitionIndex = 66019;

class DCJCNEAFMOK : public ::System::Object
{
public:
	::CNMGONAFCOM* KPGIBHOKGJI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCommonLevelData*>* ONJONGHLIFG; // 0x18
	::DBMFAFMEKNB* FJOFKMMIDNK; // 0x20
	::CAFOPAGNLDK* IKDGAFGIFPO; // 0x28
	::NHIGLKCBJAG* NODPPIKCCGK; // 0x30
	::JIJOAOKGNGK* AADOHCPKFBN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJCNEAFMOK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCJCNEAFMOK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCJCNEAFMOK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCJCNEAFMOK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DCJCNEAFMOK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
