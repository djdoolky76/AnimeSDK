#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONJEHEJEHFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HOJFDGDGODM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16946350)
#define HOJFDGDGODM_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x16946240)
#define HOJFDGDGODM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16946230)
#define HOJFDGDGODM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16945FD0)
#define HOJFDGDGODM_OPKDMMKIJEE_OFFSET UNITYSDK_OFFSET(0x16945FE0)
#define HOJFDGDGODM_PJJNMABBKGC_OFFSET UNITYSDK_OFFSET(0x169460F0)
#define HOJFDGDGODM__CTOR_OFFSET UNITYSDK_OFFSET(0x16945FC0)

inline static constexpr unsigned int HOJFDGDGODM_TypeDefinitionIndex = 16998;

class HOJFDGDGODM : public ::System::Object
{
public:
	::System::String* KOMCPBLIHDF; // 0x10
	::System::String* HCGGKAJNPMP; // 0x18
	::ONJEHEJEHFA PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 FGGGOJGEFGP; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::ONJEHEJEHFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ONJEHEJEHFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HOJFDGDGODM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJFDGDGODM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OPKDMMKIJEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJFDGDGODM_OPKDMMKIJEE_OFFSET))(this);
	}

	::System::Int32 PJJNMABBKGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJFDGDGODM_PJJNMABBKGC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HOJFDGDGODM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJFDGDGODM_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJFDGDGODM_DJOBENINBLG_OFFSET))(this);
	}
};
