#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHLJLBCFLHM.h"
#include "unitysdk/COBGCPOPIJE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFADCCPGJJI_BLGKEHJGMDC_OFFSET UNITYSDK_OFFSET(0x18136870)
#define KFADCCPGJJI_DLLBNPCJDKM_OFFSET UNITYSDK_OFFSET(0x18136A90)
#define KFADCCPGJJI_EEJFNIDFFEN_OFFSET UNITYSDK_OFFSET(0x181369B0)
#define KFADCCPGJJI_IACKDPIFDHL_OFFSET UNITYSDK_OFFSET(0x18136880)
#define KFADCCPGJJI_JHNGMCHINKG_1_OFFSET UNITYSDK_OFFSET(0x18136930)
#define KFADCCPGJJI_JHNGMCHINKG_OFFSET UNITYSDK_OFFSET(0x18136890)
#define KFADCCPGJJI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18136A00)
#define KFADCCPGJJI__CTOR_OFFSET UNITYSDK_OFFSET(0x18136810)

inline static constexpr unsigned int KFADCCPGJJI_TypeDefinitionIndex = 73240;

class KFADCCPGJJI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BHLJLBCFLHM>* CIEKMNFBKCC; // 0x10
	::COBGCPOPIJE EDLHIBBHHIK; // 0x18
	::System::Int32 _CFOGPEANJDL_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFADCCPGJJI__CTOR_OFFSET))(this);
	}

	::System::Int32 BLGKEHJGMDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFADCCPGJJI_BLGKEHJGMDC_OFFSET))(this);
	}

	::System::Void IACKDPIFDHL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFADCCPGJJI_IACKDPIFDHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JHNGMCHINKG(::System::String* GJAIDBBKNBF, ::System::Object* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + KFADCCPGJJI_JHNGMCHINKG_OFFSET))(this, GJAIDBBKNBF, DFAEJKIBHIJ);
	}

	::System::Void JHNGMCHINKG_1(::System::String* GJAIDBBKNBF, ::System::String* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KFADCCPGJJI_JHNGMCHINKG_1_OFFSET))(this, GJAIDBBKNBF, DFAEJKIBHIJ);
	}

	::System::Void EEJFNIDFFEN(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFADCCPGJJI_EEJFNIDFFEN_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void PJPMNEMEHCJ(::COBGCPOPIJE EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::COBGCPOPIJE))((::PBYTE)hIl2Cpp + KFADCCPGJJI_PJPMNEMEHCJ_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Collections::Generic::List_1<::BHLJLBCFLHM>* DLLBNPCJDKM()
	{
		return ((::System::Collections::Generic::List_1<::BHLJLBCFLHM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFADCCPGJJI_DLLBNPCJDKM_OFFSET))(this);
	}
};
