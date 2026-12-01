#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIKEIKAIIHD_HCAHDOJOMJF_OFFSET UNITYSDK_OFFSET(0x16B4FAA0)
#define JIKEIKAIIHD_JALNNBNCPFL_OFFSET UNITYSDK_OFFSET(0x16B4FB70)
#define JIKEIKAIIHD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B4FA00)

inline static constexpr unsigned int JIKEIKAIIHD_TypeDefinitionIndex = 68698;

class JIKEIKAIIHD : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::LLNNEIJCMLO>** StaticGet_NBAKELMOOOI()
	{
		return (::System::Collections::Generic::List_1<::LLNNEIJCMLO>**)Il2CppClass::FromTypeDefinitionIndex(JIKEIKAIIHD_TypeDefinitionIndex)->GetStaticField(0x559A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIKEIKAIIHD__CCTOR_OFFSET))();
	}

	static ::System::Boolean HCAHDOJOMJF(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Boolean(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + JIKEIKAIIHD_HCAHDOJOMJF_OFFSET))(FPDFGFEMICH);
	}

	static ::EHKAKHCIPKA* JALNNBNCPFL()
	{
		return ((::EHKAKHCIPKA*(*)())((::PBYTE)hIl2Cpp + JIKEIKAIIHD_JALNNBNCPFL_OFFSET))();
	}
};
