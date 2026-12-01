#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BADBPBLFKMP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14B49400)
#define BADBPBLFKMP_FNLLGMMKEGE_OFFSET UNITYSDK_OFFSET(0x14B49530)
#define BADBPBLFKMP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14B494A0)
#define BADBPBLFKMP_LFBNDIKECCM_OFFSET UNITYSDK_OFFSET(0x14B49550)
#define BADBPBLFKMP_LKJGKHDFIPG_OFFSET UNITYSDK_OFFSET(0x14B49490)
#define BADBPBLFKMP_NGIHECHGMOD_OFFSET UNITYSDK_OFFSET(0x14B49540)
#define BADBPBLFKMP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14B49560)
#define BADBPBLFKMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B49380)
#define BADBPBLFKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x14B493F0)

inline static constexpr unsigned int BADBPBLFKMP_TypeDefinitionIndex = 46507;

class BADBPBLFKMP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x86; // 0x0
	::System::Int32 _FFKLDHPCPBK_k__BackingField; // 0x20
	::System::Int32 _CCLIBBKAIPA_k__BackingField; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BADBPBLFKMP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADBPBLFKMP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADBPBLFKMP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void LKJGKHDFIPG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BADBPBLFKMP_LKJGKHDFIPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADBPBLFKMP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Int32 FNLLGMMKEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BADBPBLFKMP_FNLLGMMKEGE_OFFSET))(this);
	}

	::System::Int32 NGIHECHGMOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BADBPBLFKMP_NGIHECHGMOD_OFFSET))(this);
	}

	::System::Void LFBNDIKECCM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BADBPBLFKMP_LFBNDIKECCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 DJBALKAHCPK, ::System::Int32 HIHDKOEJMMJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BADBPBLFKMP_PJPMNEMEHCJ_OFFSET))(this, DJBALKAHCPK, HIHDKOEJMMJ);
	}
};
