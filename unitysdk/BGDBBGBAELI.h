#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;
class EHKAKHCIPKA;
class LMONOIAAKCK;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGDBBGBAELI_CCDIAGCCKHJ_OFFSET UNITYSDK_OFFSET(0x14C83260)
#define BGDBBGBAELI_EJEMMHFFAID_OFFSET UNITYSDK_OFFSET(0x14C83030)
#define BGDBBGBAELI_FPOGJLDFNEA_OFFSET UNITYSDK_OFFSET(0x14C82E20)
#define BGDBBGBAELI_JHFNMKDAHHN_OFFSET UNITYSDK_OFFSET(0x14C833E0)
#define BGDBBGBAELI_MLOPGNJNACA_OFFSET UNITYSDK_OFFSET(0x14C81DB0)
#define BGDBBGBAELI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C81D10)

inline static constexpr unsigned int BGDBBGBAELI_TypeDefinitionIndex = 57137;

class BGDBBGBAELI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::LLNNEIJCMLO, ::System::Action_1<::EHKAKHCIPKA*>*>* NGCMCDIEOHF; // 0x10
	::System::Collections::Generic::Dictionary_2<::LLNNEIJCMLO, ::LMONOIAAKCK*>* JFOFPJECPJH; // 0x18
	::DFJCCMILGPO* OHDIKOGDIDM; // 0x20

	::System::Void _ctor(::DFJCCMILGPO* OHDIKOGDIDM)
	{
		return ((::System::Void(*)(::PVOID, ::DFJCCMILGPO*))((::PBYTE)hIl2Cpp + BGDBBGBAELI__CTOR_OFFSET))(this, OHDIKOGDIDM);
	}

	::System::Void FPOGJLDFNEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDBBGBAELI_FPOGJLDFNEA_OFFSET))(this);
	}

	::System::Void EJEMMHFFAID(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BGDBBGBAELI_EJEMMHFFAID_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void MLOPGNJNACA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDBBGBAELI_MLOPGNJNACA_OFFSET))(this);
	}

	::System::Void CCDIAGCCKHJ(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BGDBBGBAELI_CCDIAGCCKHJ_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void JHFNMKDAHHN(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BGDBBGBAELI_JHFNMKDAHHN_OFFSET))(this, FPDFGFEMICH);
	}
};
