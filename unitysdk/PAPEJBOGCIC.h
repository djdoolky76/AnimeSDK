#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BLFCBCJDDBF;
class GNCDIBBJDDP;
class KCOCBKKEBBC;
class LODKMMPEDHL;
class OJPPOFJODDM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAPEJBOGCIC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15385D20)
#define PAPEJBOGCIC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15385CC0)
#define PAPEJBOGCIC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15385600)
#define PAPEJBOGCIC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15385680)
#define PAPEJBOGCIC__CTOR_OFFSET UNITYSDK_OFFSET(0x15386050)

inline static constexpr unsigned int PAPEJBOGCIC_TypeDefinitionIndex = 61395;

class PAPEJBOGCIC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::OJPPOFJODDM*>* LNHBNLBMAOF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BLFCBCJDDBF*>* FKLCPIJGPMO; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::GNCDIBBJDDP*>* KLFCBHNBMLC; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::KCOCBKKEBBC*>* HLMBJIBPOKF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEJBOGCIC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PAPEJBOGCIC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PAPEJBOGCIC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PAPEJBOGCIC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PAPEJBOGCIC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
