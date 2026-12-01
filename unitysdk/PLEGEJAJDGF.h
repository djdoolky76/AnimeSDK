#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLEGEJAJDGF_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1878CA70)
#define PLEGEJAJDGF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1878D0D0)
#define PLEGEJAJDGF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1878D070)
#define PLEGEJAJDGF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1878CBF0)
#define PLEGEJAJDGF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1878CC70)
#define PLEGEJAJDGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1878D2E0)

inline static constexpr unsigned int PLEGEJAJDGF_TypeDefinitionIndex = 44450;

class PLEGEJAJDGF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* KFDJFCAAKDA; // 0x10
	::System::String* OFPHBFIGHGB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLEGEJAJDGF__CTOR_OFFSET))(this);
	}

	::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
	{
		return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + PLEGEJAJDGF_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLEGEJAJDGF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLEGEJAJDGF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLEGEJAJDGF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PLEGEJAJDGF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
