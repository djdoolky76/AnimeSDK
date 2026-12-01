#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/EJPGENPIGPF.h"
#include "unitysdk/FBEKCAPFNAG.h"
#include "unitysdk/JLLBDJGOBBJ.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"

class BGPBLJKDAJN;
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }

#define CAIFOLLFLEE_ACHFPIGNMDC_OFFSET UNITYSDK_OFFSET(0x14233560)
#define CAIFOLLFLEE_CDJFLBNFMMP_OFFSET UNITYSDK_OFFSET(0x14233510)
#define CAIFOLLFLEE_CGHKDJANDIC_OFFSET UNITYSDK_OFFSET(0x14232FE0)
#define CAIFOLLFLEE_CNNIJIAFMEM_OFFSET UNITYSDK_OFFSET(0x14233020)
#define CAIFOLLFLEE_DBOFIDHMAKG_OFFSET UNITYSDK_OFFSET(0x14233840)
#define CAIFOLLFLEE_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14232FD0)
#define CAIFOLLFLEE_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14232B10)
#define CAIFOLLFLEE_EFMPMGHKFDO_OFFSET UNITYSDK_OFFSET(0x14231CC0)
#define CAIFOLLFLEE_EOLAMAPFBBK_OFFSET UNITYSDK_OFFSET(0x14233430)
#define CAIFOLLFLEE_FGNLIINJMBC_OFFSET UNITYSDK_OFFSET(0x14231FB0)
#define CAIFOLLFLEE_GGKJMKBHBPH_OFFSET UNITYSDK_OFFSET(0x14231E50)
#define CAIFOLLFLEE_IDBEMGIPOHH_OFFSET UNITYSDK_OFFSET(0x14233900)
#define CAIFOLLFLEE_IFBMFAIHBFI_OFFSET UNITYSDK_OFFSET(0x142338F0)
#define CAIFOLLFLEE_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x142338E0)
#define CAIFOLLFLEE_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x14232850)
#define CAIFOLLFLEE_KLIILFKHGHA_OFFSET UNITYSDK_OFFSET(0x14233600)
#define CAIFOLLFLEE_LHFCOPICFII_OFFSET UNITYSDK_OFFSET(0x14231C10)
#define CAIFOLLFLEE_LPIONOLJCIK_OFFSET UNITYSDK_OFFSET(0x142338D0)
#define CAIFOLLFLEE_MLLJHBIEMFF_OFFSET UNITYSDK_OFFSET(0x14233B90)
#define CAIFOLLFLEE_MLPAEBKMLAK_OFFSET UNITYSDK_OFFSET(0x142336B0)
#define CAIFOLLFLEE_MMJJJIPELEP_OFFSET UNITYSDK_OFFSET(0x14233350)
#define CAIFOLLFLEE_MMKALHGOINO_OFFSET UNITYSDK_OFFSET(0x14233B80)
#define CAIFOLLFLEE_NDOFEKIHBFJ_OFFSET UNITYSDK_OFFSET(0x142322C0)
#define CAIFOLLFLEE_NFHNOAKCIDN_OFFSET UNITYSDK_OFFSET(0x14233570)
#define CAIFOLLFLEE_NLNOKIGLEGI_OFFSET UNITYSDK_OFFSET(0x142337B0)
#define CAIFOLLFLEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14232F90)
#define CAIFOLLFLEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14232DA0)

inline static constexpr unsigned int CAIFOLLFLEE_TypeDefinitionIndex = 79954;

class CAIFOLLFLEE : public ::FBEKCAPFNAG
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LDGBFHCOGKI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CAIFOLLFLEE_TypeDefinitionIndex)->GetStaticField(0xFA30);
	}
	::System::Threading::CancellationTokenSource* BAFBGIOPCKN; // 0x150
	::Cysharp::Threading::Tasks::UniTask LGNOCPKPOJB; // 0x158
	::Il2CppArray<::BGPBLJKDAJN*>* GPHDBFLKIJM; // 0x168
	::EJPGENPIGPF _LOKPHDNGFCC_k__BackingField; // 0x170

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAIFOLLFLEE__CCTOR_OFFSET))();
	}

	::System::Boolean LHFCOPICFII()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_LHFCOPICFII_OFFSET))(this);
	}

	::System::Void EFMPMGHKFDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_EFMPMGHKFDO_OFFSET))(this);
	}

	::System::Void GGKJMKBHBPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_GGKJMKBHBPH_OFFSET))(this);
	}

	::System::Boolean FGNLIINJMBC(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JAMCLLKLEJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_FGNLIINJMBC_OFFSET))(this, JAMCLLKLEJP);
	}

	::System::String* NDOFEKIHBFJ(::System::String*& OGLCDMGAGHL)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_NDOFEKIHBFJ_OFFSET))(this, OGLCDMGAGHL);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_DGOPHPDMBAJ_OFFSET))(this);
	}

	::BGPBLJKDAJN* CGHKDJANDIC()
	{
		return ((::BGPBLJKDAJN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_CGHKDJANDIC_OFFSET))(this);
	}

	::System::Void CNNIJIAFMEM(::EJPGENPIGPF PJFPAEEOEKI, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::System::Void(*)(::PVOID, ::EJPGENPIGPF, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_CNNIJIAFMEM_OFFSET))(this, PJFPAEEOEKI, NGAIGHJHEMH);
	}

	::System::Void CDJFLBNFMMP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_CDJFLBNFMMP_OFFSET))(this, JKPKOLGAMFD);
	}

	::EJPGENPIGPF ACHFPIGNMDC()
	{
		return ((::EJPGENPIGPF(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_ACHFPIGNMDC_OFFSET))(this);
	}

	::System::Boolean NFHNOAKCIDN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_NFHNOAKCIDN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask EOLAMAPFBBK(::EJPGENPIGPF CCOGHINBCKC, ::JLLBDJGOBBJ NGAIGHJHEMH, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::EJPGENPIGPF, ::JLLBDJGOBBJ, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_EOLAMAPFBBK_OFFSET))(this, CCOGHINBCKC, NGAIGHJHEMH, HPLJDHIECCI);
	}

	::System::Void KLIILFKHGHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_KLIILFKHGHA_OFFSET))(this);
	}

	::System::Void MLPAEBKMLAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_MLPAEBKMLAK_OFFSET))(this);
	}

	::System::Void NLNOKIGLEGI(::System::EventArgs* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_NLNOKIGLEGI_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void DBOFIDHMAKG(::System::EventArgs* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_DBOFIDHMAKG_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Boolean LPIONOLJCIK(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_LPIONOLJCIK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IFBMFAIHBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_IFBMFAIHBFI_OFFSET))(this);
	}

	static ::System::Void IDBEMGIPOHH(::EJPGENPIGPF NKEKHKDPNKD, ::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::EJPGENPIGPF, ::System::Boolean))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_IDBEMGIPOHH_OFFSET))(NKEKHKDPNKD, KECPIAOGCHC);
	}

	::System::Void MMKALHGOINO(::EJPGENPIGPF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EJPGENPIGPF))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_MMKALHGOINO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MLLJHBIEMFF(::System::String*& JHCNJMPAMGC)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_MLLJHBIEMFF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean MMJJJIPELEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_MMJJJIPELEP_OFFSET))(this);
	}
};
