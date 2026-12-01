#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOKMBNIIBAP;
class FGMEIHGEOII;
class LPIPPMMEOJE;
class OKAEJOGJPJF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFMBLFHFEHD_CIMJJMKKICJ_OFFSET UNITYSDK_OFFSET(0x18F59090)
#define CFMBLFHFEHD_KNKNDKFFONC_OFFSET UNITYSDK_OFFSET(0x18F595C0)
#define CFMBLFHFEHD_PPJNBCFDMNI_OFFSET UNITYSDK_OFFSET(0x18F59730)
#define CFMBLFHFEHD__CTOR_OFFSET UNITYSDK_OFFSET(0x18F58E30)

inline static constexpr unsigned int CFMBLFHFEHD_TypeDefinitionIndex = 93297;

class CFMBLFHFEHD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OKAEJOGJPJF*>* PMENAMPOJOK; // 0x10
	::EOKMBNIIBAP* DDMKGKIGLEH; // 0x18
	::FGMEIHGEOII* EOEAEPBLHFM; // 0x20
	::LPIPPMMEOJE* OPAODKMGCJE; // 0x28
	::System::Int32 NBOFLMKNHLL; // 0x30

	::System::Void _ctor(::EOKMBNIIBAP* DDMKGKIGLEH)
	{
		return ((::System::Void(*)(::PVOID, ::EOKMBNIIBAP*))((::PBYTE)hIl2Cpp + CFMBLFHFEHD__CTOR_OFFSET))(this, DDMKGKIGLEH);
	}

	::System::Void KNKNDKFFONC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMBLFHFEHD_KNKNDKFFONC_OFFSET))(this);
	}

	::System::Void CIMJJMKKICJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMBLFHFEHD_CIMJJMKKICJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::OKAEJOGJPJF*>* PPJNBCFDMNI()
	{
		return ((::System::Collections::Generic::List_1<::OKAEJOGJPJF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMBLFHFEHD_PPJNBCFDMNI_OFFSET))(this);
	}
};
