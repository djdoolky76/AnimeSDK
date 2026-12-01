#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JEKOCHJAHCL_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1E0B24A0)
#define JEKOCHJAHCL_EBMDIJCKDPC_OFFSET UNITYSDK_OFFSET(0x1E0B2580)
#define JEKOCHJAHCL_EGEFIABJFNL_OFFSET UNITYSDK_OFFSET(0x1E0B2590)
#define JEKOCHJAHCL_HHLKBBCLAIN_OFFSET UNITYSDK_OFFSET(0x1E0B2610)
#define JEKOCHJAHCL_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x1E0B24B0)
#define JEKOCHJAHCL_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x1E0B2430)
#define JEKOCHJAHCL_KBLJCDICGEA_OFFSET UNITYSDK_OFFSET(0x1E0B24E0)
#define JEKOCHJAHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B2420)

inline static constexpr unsigned int JEKOCHJAHCL_TypeDefinitionIndex = 29908;

class JEKOCHJAHCL : public ::System::Object
{
public:
	::System::String* FCHGCOHPANN; // 0x10
	::System::UInt64 EFLKAGDKMCI; // 0x18
	::System::UInt64 NNOHHBJEBKK; // 0x20
	::System::Int32 GFFMHPMPOKP; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt64 EFFKPFKHLOO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEKOCHJAHCL__CTOR_OFFSET))(this);
	}

	::System::Double IPKLOLHGFAL()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + JEKOCHJAHCL_IPKLOLHGFAL_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEKOCHJAHCL_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Double IJKAMPFKDLJ()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + JEKOCHJAHCL_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Void KBLJCDICGEA(::System::UInt64 BNAKFKHPKDO, ::System::String* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + JEKOCHJAHCL_KBLJCDICGEA_OFFSET))(this, BNAKFKHPKDO, FCHGCOHPANN);
	}

	::System::UInt64 EBMDIJCKDPC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + JEKOCHJAHCL_EBMDIJCKDPC_OFFSET))(this);
	}

	::System::String* EGEFIABJFNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEKOCHJAHCL_EGEFIABJFNL_OFFSET))(this);
	}

	::System::Double HHLKBBCLAIN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + JEKOCHJAHCL_HHLKBBCLAIN_OFFSET))(this);
	}
};
