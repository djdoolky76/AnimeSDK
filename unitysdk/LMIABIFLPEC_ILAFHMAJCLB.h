#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMIABIFLPEC_ILAFHMAJCLB_BGCPOKNCEPI_OFFSET UNITYSDK_OFFSET(0x18074720)
#define LMIABIFLPEC_ILAFHMAJCLB__CTOR_OFFSET UNITYSDK_OFFSET(0x18074690)

inline static constexpr unsigned int LMIABIFLPEC_ILAFHMAJCLB_TypeDefinitionIndex = 15327;

class LMIABIFLPEC_ILAFHMAJCLB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _ADKJJOOBDHL_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_ILAFHMAJCLB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* BGCPOKNCEPI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_ILAFHMAJCLB_BGCPOKNCEPI_OFFSET))(this);
	}
};
