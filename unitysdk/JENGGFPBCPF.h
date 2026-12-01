#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDGNJOPJFOF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JENGGFPBCPF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x169553F0)
#define JENGGFPBCPF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x169553E0)
#define JENGGFPBCPF_JPAGAJCIOCP_OFFSET UNITYSDK_OFFSET(0x169554F0)
#define JENGGFPBCPF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x169554E0)
#define JENGGFPBCPF__CTOR_OFFSET UNITYSDK_OFFSET(0x169553D0)

inline static constexpr unsigned int JENGGFPBCPF_TypeDefinitionIndex = 11956;

class JENGGFPBCPF : public ::System::Object
{
public:
	::System::String* ICHPDGCDBGO; // 0x10
	::PDGNJOPJFOF PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::PDGNJOPJFOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PDGNJOPJFOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JENGGFPBCPF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JENGGFPBCPF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENGGFPBCPF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JENGGFPBCPF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JPAGAJCIOCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JENGGFPBCPF_JPAGAJCIOCP_OFFSET))(this);
	}
};
