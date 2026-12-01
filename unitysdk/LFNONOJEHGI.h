#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KILCIIKAGKG.h"
#include "unitysdk/GNIHOJJEEHC.h"
#include "unitysdk/JCDIKCJLKNL.h"
#include "unitysdk/MLJDFMHOGBO.h"
#include "unitysdk/PEPPPDHFCML.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FLIAIFKGEGI;
class GBJILJFILAI;

#define LFNONOJEHGI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x197879F0)
#define LFNONOJEHGI_FPDMEIHEOOC_OFFSET UNITYSDK_OFFSET(0x19786850)
#define LFNONOJEHGI_GFMIFGIKPIE_OFFSET UNITYSDK_OFFSET(0x19787580)
#define LFNONOJEHGI_GNCJJACNHDL_OFFSET UNITYSDK_OFFSET(0x19787660)
#define LFNONOJEHGI_MFCPNMBNOHL_OFFSET UNITYSDK_OFFSET(0x19787750)
#define LFNONOJEHGI_MHMLJKFCKOK_OFFSET UNITYSDK_OFFSET(0x19787A70)
#define LFNONOJEHGI__CTOR_OFFSET UNITYSDK_OFFSET(0x197879E0)

inline static constexpr unsigned int LFNONOJEHGI_TypeDefinitionIndex = 83906;

class LFNONOJEHGI : public ::KILCIIKAGKG
{
public:
	::FLIAIFKGEGI* KBAGFKLLGEN; // 0x10
	::System::Boolean IBAMFPKFAGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNONOJEHGI__CTOR_OFFSET))(this);
	}

	::System::Boolean FPDMEIHEOOC(::GBJILJFILAI* AANMBHABFFE, ::JCDIKCJLKNL& MJHJEBCBBFM, ::GNIHOJJEEHC& KHGPKOONPBI, ::MLJDFMHOGBO& HIJBEAKEBML, ::PEPPPDHFCML& BBGCMENINKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*, ::JCDIKCJLKNL&, ::GNIHOJJEEHC&, ::MLJDFMHOGBO&, ::PEPPPDHFCML&))((::PBYTE)hIl2Cpp + LFNONOJEHGI_FPDMEIHEOOC_OFFSET))(this, AANMBHABFFE, MJHJEBCBBFM, KHGPKOONPBI, HIJBEAKEBML, BBGCMENINKO);
	}

	static ::LFNONOJEHGI* FCMCFAJKCED(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::LFNONOJEHGI*(*)(::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + LFNONOJEHGI_FCMCFAJKCED_OFFSET))(FNDJFGOGKAO);
	}

	::System::Single MHMLJKFCKOK(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI, ::System::Single NPGIBAFLJDM, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LFNONOJEHGI_MHMLJKFCKOK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, NPGIBAFLJDM, HILCHFMJCHO);
	}

	::System::Boolean GNCJJACNHDL(::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> NIJCLOFGKBG, ::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LFNONOJEHGI_GNCJJACNHDL_OFFSET))(this, NIJCLOFGKBG, FAMHCMKDHNF);
	}

	::UnityEngine::Vector3 GFMIFGIKPIE(::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> NIJCLOFGKBG, ::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LFNONOJEHGI_GFMIFGIKPIE_OFFSET))(this, NIJCLOFGKBG, FAMHCMKDHNF);
	}

	::UnityEngine::Vector3 MFCPNMBNOHL(::UnityEngine::Vector3& AJGEIPNHMJD, ::System::Single& JHMCAIHMAPM, ::System::Single& JOPNIKPGINA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + LFNONOJEHGI_MFCPNMBNOHL_OFFSET))(this, AJGEIPNHMJD, JHMCAIHMAPM, JOPNIKPGINA);
	}
};
