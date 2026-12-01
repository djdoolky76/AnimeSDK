#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPJGNBOJNDB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FGJKLJGHBGI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168BC0A0)
#define FGJKLJGHBGI_DKAAJABKBCI_OFFSET UNITYSDK_OFFSET(0x168BBDC0)
#define FGJKLJGHBGI_FHLGPFBADAI_OFFSET UNITYSDK_OFFSET(0x168BB910)
#define FGJKLJGHBGI_GLGJHFGIOOL_OFFSET UNITYSDK_OFFSET(0x168BBC30)
#define FGJKLJGHBGI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168BBF50)
#define FGJKLJGHBGI_JIMCGJNKGPN_OFFSET UNITYSDK_OFFSET(0x168BB780)
#define FGJKLJGHBGI_KCHLJJNCPOE_OFFSET UNITYSDK_OFFSET(0x168BBF60)
#define FGJKLJGHBGI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168BB770)
#define FGJKLJGHBGI_PHBBPGPAHDN_OFFSET UNITYSDK_OFFSET(0x168BBAA0)
#define FGJKLJGHBGI__CTOR_OFFSET UNITYSDK_OFFSET(0x168BB760)

inline static constexpr unsigned int FGJKLJGHBGI_TypeDefinitionIndex = 13425;

class FGJKLJGHBGI : public ::System::Object
{
public:
	::EPJGNBOJNDB PCKGGOHFLAO; // 0x10
	::System::String* ILFNFPDJLND; // 0x20
	::System::String* DADBMPNJOLM; // 0x28
	::System::String* LIPBLKNNAJJ; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* LNAGPLMGNOC; // 0x40
	::System::String* NBOEMOCAHEF; // 0x48
	::System::Byte FAENICJPIJI; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 EBLBIPIGPIF; // 0x54

	::System::Void _ctor(::EPJGNBOJNDB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EPJGNBOJNDB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FGJKLJGHBGI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JIMCGJNKGPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_JIMCGJNKGPN_OFFSET))(this);
	}

	::System::String* FHLGPFBADAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_FHLGPFBADAI_OFFSET))(this);
	}

	::System::String* PHBBPGPAHDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_PHBBPGPAHDN_OFFSET))(this);
	}

	::System::String* GLGJHFGIOOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_GLGJHFGIOOL_OFFSET))(this);
	}

	::System::String* DKAAJABKBCI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_DKAAJABKBCI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KCHLJJNCPOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_KCHLJJNCPOE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKLJGHBGI_DJOBENINBLG_OFFSET))(this);
	}
};
