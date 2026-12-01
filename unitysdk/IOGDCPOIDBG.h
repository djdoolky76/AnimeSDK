#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class FCJLCKKCMIP_JCJJINHCHPN;
class KGAEGGJLLHK;
namespace System { class String; }

#define IOGDCPOIDBG_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x1A15F420)
#define IOGDCPOIDBG_FPBDJMMBLKE_OFFSET UNITYSDK_OFFSET(0x1A15EA00)
#define IOGDCPOIDBG_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1A15ED50)
#define IOGDCPOIDBG_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1A15F4D0)
#define IOGDCPOIDBG_PGPNHPPCNJM_OFFSET UNITYSDK_OFFSET(0x1A15F230)
#define IOGDCPOIDBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A15E900)
#define IOGDCPOIDBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A15F490)

inline static constexpr unsigned int IOGDCPOIDBG_TypeDefinitionIndex = 54698;

class IOGDCPOIDBG : public ::PPIELFNCOMP
{
public:
	::System::Int32 PKJOANGHFGE; // 0x38
	::System::Int32 JKGCPMAFEPM; // 0x3C
	::System::Boolean DGMJHFIKEGK; // 0x40
	::System::Byte _padding0[0x3];
	::System::Int32 EOCBJEAOKKL; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGDCPOIDBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGDCPOIDBG_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGDCPOIDBG_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Boolean FJINLJIFIMD(::KGAEGGJLLHK* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::KGAEGGJLLHK*))((::PBYTE)hIl2Cpp + IOGDCPOIDBG_FJINLJIFIMD_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGDCPOIDBG_IPCIDKJCGND_OFFSET))(this);
	}

	::FCJLCKKCMIP_JCJJINHCHPN* PGPNHPPCNJM()
	{
		return ((::FCJLCKKCMIP_JCJJINHCHPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGDCPOIDBG_PGPNHPPCNJM_OFFSET))(this);
	}

	::System::Boolean FPBDJMMBLKE(::System::String* NGECPHKJFNJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IOGDCPOIDBG_FPBDJMMBLKE_OFFSET))(this, NGECPHKJFNJ);
	}
};
