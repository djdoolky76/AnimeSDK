#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFKNLPKBCAM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LODKMMPEDHL;
namespace System { class String; }

#define BLFCBCJDDBF_DCKMLKPNJMD_OFFSET UNITYSDK_OFFSET(0x16A97AF0)
#define BLFCBCJDDBF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16A978E0)
#define BLFCBCJDDBF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16A97880)
#define BLFCBCJDDBF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16A97470)
#define BLFCBCJDDBF_GEOAICMMACL_OFFSET UNITYSDK_OFFSET(0x16A97D80)
#define BLFCBCJDDBF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16A974F0)
#define BLFCBCJDDBF_GMPLGNGHCFK_OFFSET UNITYSDK_OFFSET(0x16A98580)
#define BLFCBCJDDBF_LPADEFODOAG_OFFSET UNITYSDK_OFFSET(0x16A97E00)
#define BLFCBCJDDBF_ONKAIFNLMGD_OFFSET UNITYSDK_OFFSET(0x16A98620)
#define BLFCBCJDDBF__CTOR_OFFSET UNITYSDK_OFFSET(0x16A97AE0)

inline static constexpr unsigned int BLFCBCJDDBF_TypeDefinitionIndex = 53408;

class BLFCBCJDDBF : public ::System::Object
{
public:
	::System::String* IPFOHEBAIAI; // 0x10
	::EFKNLPKBCAM DFDDPGJGCFF; // 0x18
	::UnityEngine::Bounds OLPGJCIMMDC; // 0x48
	::System::Boolean GLCKIHFMICF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFCBCJDDBF__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean DCKMLKPNJMD(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Boolean CHIMABABJGI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_DCKMLKPNJMD_OFFSET))(this, LHCBBLIBCLL, CHIMABABJGI);
	}

	::System::Void LPADEFODOAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_LPADEFODOAG_OFFSET))(this);
	}

	::UnityEngine::Bounds GEOAICMMACL()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_GEOAICMMACL_OFFSET))(this);
	}

	::System::Boolean GMPLGNGHCFK(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single PNBPACBHPDN, ::System::Boolean CHIMABABJGI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_GMPLGNGHCFK_OFFSET))(this, LHCBBLIBCLL, PNBPACBHPDN, CHIMABABJGI);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean ONKAIFNLMGD(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_ONKAIFNLMGD_OFFSET))(this, BLBCOPPEGPJ, GCLGPANBPLF);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BLFCBCJDDBF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
