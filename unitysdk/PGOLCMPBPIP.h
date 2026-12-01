#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAHILOMANID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class OGILPMBLOPO;
class OMAEGAOCBAK;
namespace MoleMole { class UIRoleSelectPageController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGOLCMPBPIP_GPABCOEJGPF_OFFSET UNITYSDK_OFFSET(0x195A1060)
#define PGOLCMPBPIP_IGFOAJKIAPK_OFFSET UNITYSDK_OFFSET(0x195A1000)
#define PGOLCMPBPIP__CTOR_OFFSET UNITYSDK_OFFSET(0x195A0FE0)

inline static constexpr unsigned int PGOLCMPBPIP_TypeDefinitionIndex = 77325;

class PGOLCMPBPIP : public ::System::Object
{
public:
	::OGILPMBLOPO* PDMBKPMNHMJ; // 0x10
	::OMAEGAOCBAK* DBKPJMGBNEJ; // 0x18
	::MoleMole::UIRoleSelectPageController* HGPEFJJCKLI; // 0x20
	::System::Int32 ECPJHLBGPAE; // 0x28

	::System::Void _ctor(::MoleMole::UIRoleSelectPageController* KALKEPJLGIN, ::OMAEGAOCBAK* DBKPJMGBNEJ, ::System::Int32 ECPJHLBGPAE, ::OGILPMBLOPO* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIRoleSelectPageController*, ::OMAEGAOCBAK*, ::System::Int32, ::OGILPMBLOPO*))((::PBYTE)hIl2Cpp + PGOLCMPBPIP__CTOR_OFFSET))(this, KALKEPJLGIN, DBKPJMGBNEJ, ECPJHLBGPAE, PHHDCIKMJBO);
	}

	::System::Void IGFOAJKIAPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOLCMPBPIP_IGFOAJKIAPK_OFFSET))(this);
	}

	::System::Void GPABCOEJGPF(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::ValueTuple_2<::FAHILOMANID, ::System::UInt16>>* JBBPKDBAPCM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::ValueTuple_2<::FAHILOMANID, ::System::UInt16>>*))((::PBYTE)hIl2Cpp + PGOLCMPBPIP_GPABCOEJGPF_OFFSET))(this, JBBPKDBAPCM);
	}
};
