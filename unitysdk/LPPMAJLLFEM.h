#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class AENGMFJAEAF;
class FFGLCICKGJC;

#define LPPMAJLLFEM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1D593F10)
#define LPPMAJLLFEM_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1D593F00)
#define LPPMAJLLFEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D593DF0)

inline static constexpr unsigned int LPPMAJLLFEM_TypeDefinitionIndex = 62614;

class LPPMAJLLFEM : public ::ACHLBCKPNBD
{
public:
	::AENGMFJAEAF* CKBOMHMGDEE; // 0x30
	::FFGLCICKGJC* JHGIBLBPCCG; // 0x38

	::System::Void _ctor(::AENGMFJAEAF* JFOCNGJBBPF, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::AENGMFJAEAF*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPPMAJLLFEM__CTOR_OFFSET))(this, JFOCNGJBBPF, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPMAJLLFEM_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPMAJLLFEM_NEEPDNJDOEE_OFFSET))(this);
	}
};
