#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CELGCNHJKFD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18F56750)
#define CELGCNHJKFD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18F567E0)
#define CELGCNHJKFD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18F56870)
#define CELGCNHJKFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F566D0)
#define CELGCNHJKFD__CTOR_OFFSET UNITYSDK_OFFSET(0x18F56740)

inline static constexpr unsigned int CELGCNHJKFD_TypeDefinitionIndex = 68101;

class CELGCNHJKFD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x151; // 0x0
	::System::Int32 EIOJEPAAOHL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CELGCNHJKFD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELGCNHJKFD__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELGCNHJKFD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELGCNHJKFD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CELGCNHJKFD_PJPMNEMEHCJ_OFFSET))(this, CPHJOACCOKO);
	}
};
