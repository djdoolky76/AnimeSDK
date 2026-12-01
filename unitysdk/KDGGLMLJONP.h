#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KDGGLMLJONP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15B46CA0)
#define KDGGLMLJONP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15B46D30)
#define KDGGLMLJONP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15B46DC0)
#define KDGGLMLJONP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B46C20)
#define KDGGLMLJONP__CTOR_OFFSET UNITYSDK_OFFSET(0x15B46C90)

inline static constexpr unsigned int KDGGLMLJONP_TypeDefinitionIndex = 41816;

class KDGGLMLJONP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x8F; // 0x0
	::System::Int32 ODANBEKHCJJ; // 0x20
	::System::Int32 MNCPMANPDMK; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDGGLMLJONP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGGLMLJONP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGGLMLJONP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGGLMLJONP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 ODANBEKHCJJ, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KDGGLMLJONP_PJPMNEMEHCJ_OFFSET))(this, ODANBEKHCJJ, GFFMHPMPOKP);
	}
};
