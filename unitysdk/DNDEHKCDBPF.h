#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DNDEHKCDBPF_AKBMBPLGNPF_OFFSET UNITYSDK_OFFSET(0x12EF14B0)
#define DNDEHKCDBPF_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x12EF14C0)
#define DNDEHKCDBPF_CACLCDECLBA_OFFSET UNITYSDK_OFFSET(0x12EF1470)
#define DNDEHKCDBPF_DFMCGOALPCB_OFFSET UNITYSDK_OFFSET(0x12EF1490)
#define DNDEHKCDBPF_DJMAJKLKBGD_OFFSET UNITYSDK_OFFSET(0x12EF1480)
#define DNDEHKCDBPF_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x12EF14D0)
#define DNDEHKCDBPF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x12EF1420)
#define DNDEHKCDBPF_HHMFIOJEFAN_OFFSET UNITYSDK_OFFSET(0x12EF14E0)
#define DNDEHKCDBPF_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x12EF1440)
#define DNDEHKCDBPF_JEDLMJMKPFK_OFFSET UNITYSDK_OFFSET(0x12EF1450)
#define DNDEHKCDBPF_LLJCECGPOGK_OFFSET UNITYSDK_OFFSET(0x12EF1430)
#define DNDEHKCDBPF_MPBCOIIHPHN_OFFSET UNITYSDK_OFFSET(0x12EF14A0)
#define DNDEHKCDBPF_OBMNLKFODDO_OFFSET UNITYSDK_OFFSET(0x12EF1460)
#define DNDEHKCDBPF__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF14F0)

inline static constexpr unsigned int DNDEHKCDBPF_TypeDefinitionIndex = 72621;

class DNDEHKCDBPF : public ::System::Object
{
public:
	::System::String* OKLKBPGJHPE; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18
	::System::String* HNKPIJBBEMN; // 0x20

	::System::Void _ctor(::System::Int32 FACIHKCMOBE, ::System::Int32 LBFEAIHJDNN, ::System::Int32 NGLHPGHIAAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DNDEHKCDBPF__CTOR_OFFSET))(this, FACIHKCMOBE, LBFEAIHJDNN, NGLHPGHIAAK);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LLJCECGPOGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_LLJCECGPOGK_OFFSET))(this);
	}

	::System::Int32 HOEMBFNEJLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_HOEMBFNEJLH_OFFSET))(this);
	}

	::System::Int32 JEDLMJMKPFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_JEDLMJMKPFK_OFFSET))(this);
	}

	::System::Int32 OBMNLKFODDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_OBMNLKFODDO_OFFSET))(this);
	}

	::System::String* CACLCDECLBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_CACLCDECLBA_OFFSET))(this);
	}

	::System::String* DJMAJKLKBGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_DJMAJKLKBGD_OFFSET))(this);
	}

	::System::String* DFMCGOALPCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_DFMCGOALPCB_OFFSET))(this);
	}

	::System::String* MPBCOIIHPHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_MPBCOIIHPHN_OFFSET))(this);
	}

	::System::String* AKBMBPLGNPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_AKBMBPLGNPF_OFFSET))(this);
	}

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_BNEOGDMKPOC_OFFSET))(this);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_EFPGBIONKGN_OFFSET))(this);
	}

	::System::String* HHMFIOJEFAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDEHKCDBPF_HHMFIOJEFAN_OFFSET))(this);
	}
};
