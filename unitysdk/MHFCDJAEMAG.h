#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJCNEEFJOLI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class PALKLMFAFJM;
namespace System { class String; }

#define MHFCDJAEMAG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15E9F9B0)
#define MHFCDJAEMAG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15E9F950)
#define MHFCDJAEMAG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15E9EDE0)
#define MHFCDJAEMAG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15E9EE60)
#define MHFCDJAEMAG__CTOR_OFFSET UNITYSDK_OFFSET(0x15E9FD70)

inline static constexpr unsigned int MHFCDJAEMAG_TypeDefinitionIndex = 86929;

class MHFCDJAEMAG : public ::System::Object
{
public:
	::PALKLMFAFJM* IOCJHHICADH; // 0x10
	::System::String* JKCDPDBDKFC; // 0x18
	::System::String* KLICDIEAPPN; // 0x20
	::System::String* LJLCOECJEFL; // 0x28
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x30
	::UnityEngine::Vector3 BKJPHLFKEPH; // 0x3C
	::FJCNEEFJOLI ODEPEOHEMIO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFCDJAEMAG__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHFCDJAEMAG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHFCDJAEMAG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHFCDJAEMAG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MHFCDJAEMAG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
