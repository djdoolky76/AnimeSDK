#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KFEDGBJGBJO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x10B8F620)
#define KFEDGBJGBJO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10B8FFD0)
#define KFEDGBJGBJO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10B8F7D0)
#define KFEDGBJGBJO__CTOR_OFFSET UNITYSDK_OFFSET(0x10B8FDC0)

inline static constexpr unsigned int KFEDGBJGBJO_TypeDefinitionIndex = 58557;

class KFEDGBJGBJO : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* ABKJHPMGCJK; // 0x0
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x28
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x30
	::PALBHFKANAL_1<::System::Int32>* HPFLLJEGHFL; // 0x38
	::KLEAOGNADDK* CLAHLLCAKFL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_BNAEBGCGAEL_OFFSET))(this);
	}
};
