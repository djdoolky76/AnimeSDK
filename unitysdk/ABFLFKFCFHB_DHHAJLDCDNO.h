#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGAJKDFPLE.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define ABFLFKFCFHB_DHHAJLDCDNO_LECFNEFHCLB_OFFSET UNITYSDK_OFFSET(0x15ACFCA0)
#define ABFLFKFCFHB_DHHAJLDCDNO_PJHBJHOPEOL_OFFSET UNITYSDK_OFFSET(0x15ACFCF0)
#define ABFLFKFCFHB_DHHAJLDCDNO__CTOR_OFFSET UNITYSDK_OFFSET(0x15ACFC90)

inline static constexpr unsigned int ABFLFKFCFHB_DHHAJLDCDNO_TypeDefinitionIndex = 79076;

class ABFLFKFCFHB_DHHAJLDCDNO : public ::System::Object
{
public:
	::System::Action_1<::AOGAJKDFPLE>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_DHHAJLDCDNO__CTOR_OFFSET))(this);
	}

	::System::Void LECFNEFHCLB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_DHHAJLDCDNO_LECFNEFHCLB_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void PJHBJHOPEOL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_DHHAJLDCDNO_PJHBJHOPEOL_OFFSET))(this, BCEPDKEODDN);
	}
};
