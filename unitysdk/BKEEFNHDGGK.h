#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BKEEFNHDGGK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18343210)
#define BKEEFNHDGGK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18343300)
#define BKEEFNHDGGK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x183432A0)
#define BKEEFNHDGGK__CCTOR_OFFSET UNITYSDK_OFFSET(0x18343190)
#define BKEEFNHDGGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18343200)

inline static constexpr unsigned int BKEEFNHDGGK_TypeDefinitionIndex = 60787;

class BKEEFNHDGGK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x14E; // 0x0
	::System::Int32 MMLFALCNCLP; // 0x20
	::System::Int32 APGLAAFEIMK; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKEEFNHDGGK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEEFNHDGGK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEEFNHDGGK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 EIGKEMPDGDD, ::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BKEEFNHDGGK_PJPMNEMEHCJ_OFFSET))(this, EIGKEMPDGDD, KIIBMJHNODP);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEEFNHDGGK_KNGGFBIANFE_OFFSET))(this);
	}
};
