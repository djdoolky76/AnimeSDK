#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define BJKLIGGEDLH_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x114EA4F0)
#define BJKLIGGEDLH_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x114EA750)
#define BJKLIGGEDLH_EHLMBNCNNID_OFFSET UNITYSDK_OFFSET(0x114EA0E0)
#define BJKLIGGEDLH_GIOJEIBPDMN_OFFSET UNITYSDK_OFFSET(0x114EA7F0)
#define BJKLIGGEDLH_INEFCAINEMO_OFFSET UNITYSDK_OFFSET(0x114EA180)
#define BJKLIGGEDLH__CTOR_OFFSET UNITYSDK_OFFSET(0x114EA0D0)

inline static constexpr unsigned int BJKLIGGEDLH_TypeDefinitionIndex = 89932;

class BJKLIGGEDLH : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + BJKLIGGEDLH__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void EHLMBNCNNID(::System::Int32 BCAGDBPJBOP, ::System::Int32 ILEJIFBEPIE, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BJKLIGGEDLH_EHLMBNCNNID_OFFSET))(this, BCAGDBPJBOP, ILEJIFBEPIE, HAKPBJOIAOC);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + BJKLIGGEDLH_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + BJKLIGGEDLH_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void INEFCAINEMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKLIGGEDLH_INEFCAINEMO_OFFSET))(this);
	}

	::System::Void GIOJEIBPDMN(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BJKLIGGEDLH_GIOJEIBPDMN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
