#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PKIGDMOJFMA_PCNPFOODIKH_FBIBKBLHOCJ_OFFSET UNITYSDK_OFFSET(0x1D91F3E0)
#define PKIGDMOJFMA_PCNPFOODIKH_LGEHMMIDKCB_OFFSET UNITYSDK_OFFSET(0x1D91F3B0)
#define PKIGDMOJFMA_PCNPFOODIKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91F3A0)

inline static constexpr unsigned int PKIGDMOJFMA_PCNPFOODIKH_TypeDefinitionIndex = 16550;

class PKIGDMOJFMA_PCNPFOODIKH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIGDMOJFMA_PCNPFOODIKH__CTOR_OFFSET))(this);
	}

	static ::System::Int32 LGEHMMIDKCB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + PKIGDMOJFMA_PCNPFOODIKH_LGEHMMIDKCB_OFFSET))();
	}

	static ::System::Int32 FBIBKBLHOCJ()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + PKIGDMOJFMA_PCNPFOODIKH_FBIBKBLHOCJ_OFFSET))();
	}
};
