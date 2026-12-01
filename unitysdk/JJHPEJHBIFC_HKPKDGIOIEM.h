#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
class FNPGHDIMGDA;
class IMKDAACIGBN;

#define JJHPEJHBIFC_HKPKDGIOIEM_BPHPHHHBBJI_OFFSET UNITYSDK_OFFSET(0x1A0AD840)
#define JJHPEJHBIFC_HKPKDGIOIEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0AD6F0)

inline static constexpr unsigned int JJHPEJHBIFC_HKPKDGIOIEM_TypeDefinitionIndex = 87718;

class JJHPEJHBIFC_HKPKDGIOIEM : public ::System::Object
{
public:
	::FELDDGKOCEM* CDCMDBGNLLH; // 0x10
	::IMKDAACIGBN* FJPKKNPLODG; // 0x18
	::FNPGHDIMGDA* ADAOBEPABLO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHPEJHBIFC_HKPKDGIOIEM__CTOR_OFFSET))(this);
	}

	::System::Void BPHPHHHBBJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHPEJHBIFC_HKPKDGIOIEM_BPHPHHHBBJI_OFFSET))(this);
	}
};
