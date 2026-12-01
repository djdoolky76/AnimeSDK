#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BPPDMIJCAPF_AEHGCAILPBD.h"

namespace MoleMole { class MonoEffectPluginFade; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define BPPDMIJCAPF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1D679D00)
#define BPPDMIJCAPF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1D679D40)
#define BPPDMIJCAPF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1D679B90)
#define BPPDMIJCAPF_GGGCEAKEGMF_OFFSET UNITYSDK_OFFSET(0x1D6796C0)
#define BPPDMIJCAPF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1D679DD0)
#define BPPDMIJCAPF_HIGODHBDIMJ_OFFSET UNITYSDK_OFFSET(0x1D6799E0)
#define BPPDMIJCAPF_MJIEBMGLAOL_OFFSET UNITYSDK_OFFSET(0x1D679520)
#define BPPDMIJCAPF_OJMIFFBLNLF_OFFSET UNITYSDK_OFFSET(0x1D679860)
#define BPPDMIJCAPF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1D679010)
#define BPPDMIJCAPF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D6790D0)
#define BPPDMIJCAPF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D679BE0)
#define BPPDMIJCAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D679C60)

inline static constexpr unsigned int BPPDMIJCAPF_TypeDefinitionIndex = 63395;

class BPPDMIJCAPF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x6D; // 0x0
	::MoleMole::MonoEffectPluginFade* BFFBOIKMHCN; // 0x48
	::UnityEngine::AnimationCurve* NBEKGOJNCNF; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* OMAPAJDNNJA; // 0x58
	::System::Single HLILGPDDNMI; // 0x60
	::System::Single OHKPJCADNOK; // 0x64
	::System::Boolean HHDNOLOPAHL; // 0x68
	::System::Boolean GPELGEHDBNM; // 0x69
	::System::Boolean ENBLJJBIGHI; // 0x6A
	::System::Boolean PKOGPNCKAGP; // 0x6B
	::System::Single KNAPIGJKNHC; // 0x6C
	::System::Boolean LKIBHAKKCKC; // 0x70
	::System::Byte _padding0[0x3];
	::System::Single KCFELPIPECN; // 0x74
	::BPPDMIJCAPF_AEHGCAILPBD PKJPMLNPJHO; // 0x78
	::System::Single LJCGOMPPIEG; // 0x7C
	::System::Single JBHIALONNBH; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPPDMIJCAPF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_ONCLEAN_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_GETCLASSID_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Single GGGCEAKEGMF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_GGGCEAKEGMF_OFFSET))(this);
	}

	::System::Single HIGODHBDIMJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_HIGODHBDIMJ_OFFSET))(this);
	}

	::System::Single MJIEBMGLAOL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_MJIEBMGLAOL_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* OJMIFFBLNLF()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_OJMIFFBLNLF_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::BPPDMIJCAPF* GNKOMIEMKDG()
	{
		return ((::BPPDMIJCAPF*(*)())((::PBYTE)hIl2Cpp + BPPDMIJCAPF_GNKOMIEMKDG_OFFSET))();
	}
};
