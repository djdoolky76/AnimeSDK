#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CJBKOJNODGO.h"

class MGMBKNNNGHC;
namespace System { class String; }

#define GEEBJEBPAEM_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x13C0B3D0)
#define GEEBJEBPAEM_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x13C0B5A0)
#define GEEBJEBPAEM_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x13C0B3C0)
#define GEEBJEBPAEM_PKCDJOGKLIO_OFFSET UNITYSDK_OFFSET(0x13C0B770)
#define GEEBJEBPAEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13C0B3B0)

inline static constexpr unsigned int GEEBJEBPAEM_TypeDefinitionIndex = 56040;

class GEEBJEBPAEM : public ::System::Object
{
public:
	::MGMBKNNNGHC* DOKNJJMNEEF; // 0x10
	::System::Boolean FALEFIAEEFD; // 0x18
	::System::Byte _padding0[0x7];
	::System::Double HFHDJBBMPMH; // 0x20

	::System::Void _ctor(::MGMBKNNNGHC* AHNPJOCMLEI, ::System::Double NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::MGMBKNNNGHC*, ::System::Double))((::PBYTE)hIl2Cpp + GEEBJEBPAEM__CTOR_OFFSET))(this, AHNPJOCMLEI, NBEGCDAHBFN);
	}

	::System::Double LKPKJCJHEIL()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEBJEBPAEM_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::String* PBLHEOBFCOB)
	{
		return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::String*))((::PBYTE)hIl2Cpp + GEEBJEBPAEM_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, PBLHEOBFCOB);
	}

	::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean IHHPJBEJBEE, ::System::String* PBLHEOBFCOB)
	{
		return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + GEEBJEBPAEM_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF, IHHPJBEJBEE, PBLHEOBFCOB);
	}

	::System::Void PKCDJOGKLIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEBJEBPAEM_PKCDJOGKLIO_OFFSET))(this);
	}
};
