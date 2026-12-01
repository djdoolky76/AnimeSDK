#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOMFPMBKEO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"
#include "unitysdk/JNECMMGMDCN.h"

namespace MoleMole::EffectSimulate { class NapEffectSimulatorComponent; }
namespace MoleMole::EffectSimulate { class NapEffectSimulatorMgr; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define LEKONOGLPHE_AJJABGDOMIP_OFFSET UNITYSDK_OFFSET(0x16535060)
#define LEKONOGLPHE_AMHNGNBMJAJ_OFFSET UNITYSDK_OFFSET(0x165344A0)
#define LEKONOGLPHE_BHEGCLBFIAL_OFFSET UNITYSDK_OFFSET(0x16535550)
#define LEKONOGLPHE_DAFDGBHBIAF_OFFSET UNITYSDK_OFFSET(0x16535330)
#define LEKONOGLPHE_DHFFFMHGDPL_OFFSET UNITYSDK_OFFSET(0x16535B00)
#define LEKONOGLPHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16533F30)
#define LEKONOGLPHE_DJNDFAGLLBA_OFFSET UNITYSDK_OFFSET(0x16534B60)
#define LEKONOGLPHE_ELLEMGMFKMA_OFFSET UNITYSDK_OFFSET(0x16535960)
#define LEKONOGLPHE_FBKGKBBIKCP_OFFSET UNITYSDK_OFFSET(0x16534540)
#define LEKONOGLPHE_GEBILEAJDND_OFFSET UNITYSDK_OFFSET(0x16535B50)
#define LEKONOGLPHE_GKPGHBPHPKB_OFFSET UNITYSDK_OFFSET(0x16534500)
#define LEKONOGLPHE_HDGGBEANCIL_OFFSET UNITYSDK_OFFSET(0x16534B70)
#define LEKONOGLPHE_HJBFLMEFMKA_OFFSET UNITYSDK_OFFSET(0x165344F0)
#define LEKONOGLPHE_HPEILNCHHBB_OFFSET UNITYSDK_OFFSET(0x16534190)
#define LEKONOGLPHE_IEIFCCBJDHA_OFFSET UNITYSDK_OFFSET(0x16535B40)
#define LEKONOGLPHE_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x165354D0)
#define LEKONOGLPHE_LNIKDNGPGHL_OFFSET UNITYSDK_OFFSET(0x16534CD0)
#define LEKONOGLPHE_MKKMJCMGOJC_OFFSET UNITYSDK_OFFSET(0x165358D0)
#define LEKONOGLPHE_NCGJGHIPJOD_OFFSET UNITYSDK_OFFSET(0x16534440)
#define LEKONOGLPHE_PFANFBEPODH_OFFSET UNITYSDK_OFFSET(0x16534810)
#define LEKONOGLPHE_PLHKECLKJHN_OFFSET UNITYSDK_OFFSET(0x16535940)
#define LEKONOGLPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16534230)

inline static constexpr unsigned int LEKONOGLPHE_TypeDefinitionIndex = 62308;

class LEKONOGLPHE : public ::System::Object
{
public:
	static ::LEKONOGLPHE** StaticGet_MMIGFJBMFPK()
	{
		return (::LEKONOGLPHE**)Il2CppClass::FromTypeDefinitionIndex(LEKONOGLPHE_TypeDefinitionIndex)->GetStaticField(0x34D30);
	}
	// static const ::System::Int32 JEIGFJMCPII = 0x40; // 0x0
	::System::Collections::Generic::HashSet_1<::MoleMole::EffectSimulate::NapEffectSimulatorMgr*>* CILPFHPMMAF; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ILNJDGJLGNG; // 0x18
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Transform*, ::System::Int32>>* DOJHNBABJJO; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::NapEffectSimulatorComponent*>* IEGBOFMFHHF; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::NapEffectSimulatorComponent*>* DOLPCEDHJNG; // 0x30
	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> NHJFCKGJBNN; // 0x38
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32> MLEJKHMDMIH; // 0x48
	::System::Byte _padding1[0x8];
	::System::Boolean PMPCACBFHFH; // 0x58
	::System::Byte _padding2[0x7];
	::UnityEngine::Jobs::TransformAccessArray BJPFDLJFIBL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean NCGJGHIPJOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_NCGJGHIPJOD_OFFSET))(this);
	}

	::System::Int32 AMHNGNBMJAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_AMHNGNBMJAJ_OFFSET))(this);
	}

	::UnityEngine::Jobs::TransformAccessArray HJBFLMEFMKA()
	{
		return ((::UnityEngine::Jobs::TransformAccessArray(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_HJBFLMEFMKA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::NapEffectSimulatorComponent*>* GKPGHBPHPKB()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::NapEffectSimulatorComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_GKPGHBPHPKB_OFFSET))(this);
	}

	::System::Int32 FBKGKBBIKCP(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_FBKGKBBIKCP_OFFSET))(this, CBDMOGKMJNH, KBDIPAIAKNE);
	}

	::System::Void PFANFBEPODH(::MoleMole::EffectSimulate::NapEffectSimulatorMgr* DAFBBKAMIIH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::NapEffectSimulatorMgr*))((::PBYTE)hIl2Cpp + LEKONOGLPHE_PFANFBEPODH_OFFSET))(this, DAFBBKAMIIH);
	}

	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> DJNDFAGLLBA()
	{
		return ((::Unity::Collections::NativeList_1<::BHOMFPMBKEO>(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_DJNDFAGLLBA_OFFSET))(this);
	}

	::System::Void HDGGBEANCIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_HDGGBEANCIL_OFFSET))(this);
	}

	::System::Void LNIKDNGPGHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_LNIKDNGPGHL_OFFSET))(this);
	}

	::System::Void AJJABGDOMIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_AJJABGDOMIP_OFFSET))(this);
	}

	static ::LEKONOGLPHE* IPICJNKPKLE()
	{
		return ((::LEKONOGLPHE*(*)())((::PBYTE)hIl2Cpp + LEKONOGLPHE_IPICJNKPKLE_OFFSET))();
	}

	::System::Void BHEGCLBFIAL(::MoleMole::EffectSimulate::NapEffectSimulatorMgr* DAFBBKAMIIH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::NapEffectSimulatorMgr*))((::PBYTE)hIl2Cpp + LEKONOGLPHE_BHEGCLBFIAL_OFFSET))(this, DAFBBKAMIIH);
	}

	::System::Void MKKMJCMGOJC(::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_MKKMJCMGOJC_OFFSET))(this, KBDIPAIAKNE);
	}

	::System::Void DAFDGBHBIAF(::System::Int32 ACLPLFDJBAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_DAFDGBHBIAF_OFFSET))(this, ACLPLFDJBAI);
	}

	::JNECMMGMDCN PLHKECLKJHN()
	{
		return ((::JNECMMGMDCN(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_PLHKECLKJHN_OFFSET))(this);
	}

	::System::Void ELLEMGMFKMA(::UnityEngine::Transform* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LEKONOGLPHE_ELLEMGMFKMA_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void HPEILNCHHBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_HPEILNCHHBB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::NapEffectSimulatorComponent*>* DHFFFMHGDPL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::NapEffectSimulatorComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_DHFFFMHGDPL_OFFSET))(this);
	}

	::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32> IEIFCCBJDHA()
	{
		return ((::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_IEIFCCBJDHA_OFFSET))(this);
	}

	static ::System::Void GEBILEAJDND()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEKONOGLPHE_GEBILEAJDND_OFFSET))();
	}
};
