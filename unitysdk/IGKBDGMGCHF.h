#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEAHEMCAECJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LKADECIEMKO.h"

class DNIOOAPHFBF;

#define IGKBDGMGCHF_CAHIBCHMCFF_OFFSET UNITYSDK_OFFSET(0x165994D0)
#define IGKBDGMGCHF_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x165993A0)
#define IGKBDGMGCHF_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x16599550)
#define IGKBDGMGCHF_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x16599380)
#define IGKBDGMGCHF__CTOR_OFFSET UNITYSDK_OFFSET(0x16599390)

inline static constexpr unsigned int IGKBDGMGCHF_TypeDefinitionIndex = 64481;

class IGKBDGMGCHF : public ::System::Object
{
public:
	// static const ::System::Int32 LOIDMEKGFMJ = 0x100; // 0x0
	::DNIOOAPHFBF* DAAMCLCHLMP; // 0x10
	::System::Char LFALDFHHNMK; // 0x18
	::System::Int16 _CFIEBMGMMID_k__BackingField; // 0x1A

	::System::Void _ctor(::System::Char LFALDFHHNMK, ::DNIOOAPHFBF* KMILBFJJPHD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Char, ::DNIOOAPHFBF*))((::PBYTE)hIl2Cpp + IGKBDGMGCHF__CTOR_OFFSET))(this, LFALDFHHNMK, KMILBFJJPHD);
	}

	::System::Int16 PBNLNLFPBHJ()
	{
		return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKBDGMGCHF_PBNLNLFPBHJ_OFFSET))(this);
	}

	::KEAHEMCAECJ FJINLJIFIMD(::LKADECIEMKO& JFOCNGJBBPF, ::System::Char KIPAADFAFFN)
	{
		return ((::KEAHEMCAECJ(*)(::PVOID, ::LKADECIEMKO&, ::System::Char))((::PBYTE)hIl2Cpp + IGKBDGMGCHF_FJINLJIFIMD_OFFSET))(this, JFOCNGJBBPF, KIPAADFAFFN);
	}

	::System::Void CAHIBCHMCFF(::Il2CppArray<::System::Char>* IJFOKFBFPMH, ::System::Int32 EKFBINPGFJK)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + IGKBDGMGCHF_CAHIBCHMCFF_OFFSET))(this, IJFOKFBFPMH, EKFBINPGFJK);
	}

	::System::Void KFKDEAMFMHD(::System::Int16 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + IGKBDGMGCHF_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}
};
