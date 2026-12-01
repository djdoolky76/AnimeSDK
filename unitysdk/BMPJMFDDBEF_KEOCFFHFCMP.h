#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMPJMFDDBEF_KEOCFFHFCMP_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x153F7030)
#define BMPJMFDDBEF_KEOCFFHFCMP_MNLPFCOIBAB_OFFSET UNITYSDK_OFFSET(0x153F6F00)
#define BMPJMFDDBEF_KEOCFFHFCMP_PLHNLFPACHA_OFFSET UNITYSDK_OFFSET(0x153F6F60)
#define BMPJMFDDBEF_KEOCFFHFCMP__CTOR_OFFSET UNITYSDK_OFFSET(0x153F6E30)

inline static constexpr unsigned int BMPJMFDDBEF_KEOCFFHFCMP_TypeDefinitionIndex = 88546;

class BMPJMFDDBEF_KEOCFFHFCMP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MALOFJLIKCM; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* JGIFMOKOMAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPJMFDDBEF_KEOCFFHFCMP__CTOR_OFFSET))(this);
	}

	::System::Int32 MNLPFCOIBAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPJMFDDBEF_KEOCFFHFCMP_MNLPFCOIBAB_OFFSET))(this);
	}

	::System::Int32 PLHNLFPACHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPJMFDDBEF_KEOCFFHFCMP_PLHNLFPACHA_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPJMFDDBEF_KEOCFFHFCMP_IHFEMHAMIFB_OFFSET))(this);
	}
};
