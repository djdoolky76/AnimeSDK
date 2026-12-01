#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFFGEPEAHIN_FBBODLAODPD_OFFSET UNITYSDK_OFFSET(0x16FA1AC0)
#define DFFGEPEAHIN_LGAPNOBABJA_OFFSET UNITYSDK_OFFSET(0x16FA1B10)
#define DFFGEPEAHIN__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA1AB0)

inline static constexpr unsigned int DFFGEPEAHIN_TypeDefinitionIndex = 93825;

class DFFGEPEAHIN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CNGEEIAKNMF; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AMJILJJJEMA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* FPKEDGIDEEK; // 0x20
	::System::Int32 BFCMANCIILK; // 0x28
	::System::Boolean CBJIOOGOHFD; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 NKIOAJDDOLL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFFGEPEAHIN__CTOR_OFFSET))(this);
	}

	::System::Void FBBODLAODPD(::System::Collections::Generic::List_1<::System::Int32>* NNIDFFKDOIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DFFGEPEAHIN_FBBODLAODPD_OFFSET))(this, NNIDFFKDOIA);
	}

	::System::Void LGAPNOBABJA(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFFGEPEAHIN_LGAPNOBABJA_OFFSET))(this, IAPGJIJIJKA);
	}
};
