#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
class FNPGHDIMGDA;
class IMKDAACIGBN;
namespace System::Collections { class IEnumerator; }

#define JJHPEJHBIFC_NHKFEMJOPHO_EJBNFLBMEBL_OFFSET UNITYSDK_OFFSET(0x18288220)
#define JJHPEJHBIFC_NHKFEMJOPHO_NANJIEBILED_OFFSET UNITYSDK_OFFSET(0x18288240)
#define JJHPEJHBIFC_NHKFEMJOPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18288210)

inline static constexpr unsigned int JJHPEJHBIFC_NHKFEMJOPHO_TypeDefinitionIndex = 87715;

class JJHPEJHBIFC_NHKFEMJOPHO : public ::System::Object
{
public:
	::IMKDAACIGBN* FJPKKNPLODG; // 0x10
	::FNPGHDIMGDA* ADAOBEPABLO; // 0x18
	::FELDDGKOCEM* CDCMDBGNLLH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHPEJHBIFC_NHKFEMJOPHO__CTOR_OFFSET))(this);
	}

	::System::Void EJBNFLBMEBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHPEJHBIFC_NHKFEMJOPHO_EJBNFLBMEBL_OFFSET))(this);
	}

	::System::Collections::IEnumerator* NANJIEBILED()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHPEJHBIFC_NHKFEMJOPHO_NANJIEBILED_OFFSET))(this);
	}
};
