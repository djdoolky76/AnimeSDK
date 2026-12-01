#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFDKKCBHKAH;
class LIMKHKFAIEL;
class MNBMABAEHLL;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define AGLAMJIIFKD_BDPPEIDIKLO_OFFSET UNITYSDK_OFFSET(0x15B00860)
#define AGLAMJIIFKD_KBEIPLMDPJF_OFFSET UNITYSDK_OFFSET(0x15B008E0)
#define AGLAMJIIFKD_PFGEIDAAABO_OFFSET UNITYSDK_OFFSET(0x15B00690)
#define AGLAMJIIFKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15B00610)

inline static constexpr unsigned int AGLAMJIIFKD_TypeDefinitionIndex = 51758;

class AGLAMJIIFKD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LFDKKCBHKAH*>* EJIGOOCHHFP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLAMJIIFKD__CTOR_OFFSET))(this);
	}

	::System::Void PFGEIDAAABO(::GNLPHIKEIML_1<::MNBMABAEHLL*>* NDHLFOCHNOL)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::MNBMABAEHLL*>*))((::PBYTE)hIl2Cpp + AGLAMJIIFKD_PFGEIDAAABO_OFFSET))(this, NDHLFOCHNOL);
	}

	::System::Void BDPPEIDIKLO(::LIMKHKFAIEL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::LIMKHKFAIEL*))((::PBYTE)hIl2Cpp + AGLAMJIIFKD_BDPPEIDIKLO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KBEIPLMDPJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLAMJIIFKD_KBEIPLMDPJF_OFFSET))(this);
	}
};
