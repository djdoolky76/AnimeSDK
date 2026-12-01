#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EOGOAMDPPBB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x154DBF70)
#define EOGOAMDPPBB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x154DC050)
#define EOGOAMDPPBB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x154DC000)
#define EOGOAMDPPBB__CCTOR_OFFSET UNITYSDK_OFFSET(0x154DBEE0)
#define EOGOAMDPPBB__CTOR_OFFSET UNITYSDK_OFFSET(0x154DBF50)

inline static constexpr unsigned int EOGOAMDPPBB_TypeDefinitionIndex = 64975;

class EOGOAMDPPBB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x148; // 0x0
	::System::Boolean EECBFCCBIEO; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOGOAMDPPBB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGOAMDPPBB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGOAMDPPBB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOGOAMDPPBB_PJPMNEMEHCJ_OFFSET))(this, GDNNCNNHOIB);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGOAMDPPBB_KNGGFBIANFE_OFFSET))(this);
	}
};
