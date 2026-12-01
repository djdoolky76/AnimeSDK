#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class DEBGOGFPEMI;
class JCDKDPFBJEG;
class PMJHLPNELKK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }

#define OKGCFPPGNBJ_AICDEPCFPCE_OFFSET UNITYSDK_OFFSET(0x1C5BF0D0)
#define OKGCFPPGNBJ_EOCAPPKGCNK_OFFSET UNITYSDK_OFFSET(0x1C5BE540)
#define OKGCFPPGNBJ_HHKMCNPEKHE_OFFSET UNITYSDK_OFFSET(0x1C5BEA00)
#define OKGCFPPGNBJ_HKMBHBOEPKB_OFFSET UNITYSDK_OFFSET(0x1C5BEB50)
#define OKGCFPPGNBJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C5BEAE0)
#define OKGCFPPGNBJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C5BE930)
#define OKGCFPPGNBJ_OEPIHNKBMJD_OFFSET UNITYSDK_OFFSET(0x1C5BE6D0)
#define OKGCFPPGNBJ_OJNIHMLIIJB_OFFSET UNITYSDK_OFFSET(0x1C5BF2E0)
#define OKGCFPPGNBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BE530)

inline static constexpr unsigned int OKGCFPPGNBJ_TypeDefinitionIndex = 92814;

class OKGCFPPGNBJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* AHFMBMGNPJN; // 0x10
	::DEBGOGFPEMI* JHGIBLBPCCG; // 0x18
	::PMJHLPNELKK* DFFPIKBHAAC; // 0x20
	::Foundation::Coroutine::CoroutineHandle IGBPKMCNGPN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ__CTOR_OFFSET))(this);
	}

	::System::Void EOCAPPKGCNK(::System::Int32 CMAHPFHPNFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_EOCAPPKGCNK_OFFSET))(this, CMAHPFHPNFG);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::System::Void HHKMCNPEKHE(::UnityEngine::Animation* ILMBBAJJKMH, ::System::String* OELLHCEPMDO, ::System::Boolean IIMHBFABKJP)
	{
		return ((::System::Void(*)(::UnityEngine::Animation*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_HHKMCNPEKHE_OFFSET))(ILMBBAJJKMH, OELLHCEPMDO, IIMHBFABKJP);
	}

	::System::Void KBMCCJFGBFI(::PMJHLPNELKK* ALKOINMBPKA, ::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* JLKJKFJNEFP, ::DEBGOGFPEMI* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::PMJHLPNELKK*, ::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*, ::DEBGOGFPEMI*))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_KBMCCJFGBFI_OFFSET))(this, ALKOINMBPKA, JLKJKFJNEFP, HBJOMBHDEDL);
	}

	::System::Void HKMBHBOEPKB(::System::Int32 PCHAJFOIPAG, ::System::Int32 MBEGGHCLOND, ::System::Boolean KJPNAAFOJIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_HKMBHBOEPKB_OFFSET))(this, PCHAJFOIPAG, MBEGGHCLOND, KJPNAAFOJIC);
	}

	::System::Void OEPIHNKBMJD(::JCDKDPFBJEG* JOMFADIEDAC)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_OEPIHNKBMJD_OFFSET))(this, JOMFADIEDAC);
	}

	::System::Void AICDEPCFPCE(::System::Int32 CMAHPFHPNFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_AICDEPCFPCE_OFFSET))(this, CMAHPFHPNFG);
	}

	::System::Void OJNIHMLIIJB(::System::Int32 PPIDKCEINMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_OJNIHMLIIJB_OFFSET))(this, PPIDKCEINMM);
	}
};
