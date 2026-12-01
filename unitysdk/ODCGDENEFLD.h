#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"

class MEHDNNLPJMD;
class NCADIOKJGCI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODCGDENEFLD_OOBBMGFCDME_OFFSET UNITYSDK_OFFSET(0x14891C60)
#define ODCGDENEFLD_POPGGMFLHMG_OFFSET UNITYSDK_OFFSET(0x14891BD0)
#define ODCGDENEFLD__CTOR_OFFSET UNITYSDK_OFFSET(0x14891B60)

inline static constexpr unsigned int ODCGDENEFLD_TypeDefinitionIndex = 60089;

class ODCGDENEFLD : public ::LLCDNGJDBDO
{
public:
	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + ODCGDENEFLD__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::System::Void POPGGMFLHMG(::System::Collections::Generic::List_1<::MEHDNNLPJMD*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MEHDNNLPJMD*>*))((::PBYTE)hIl2Cpp + ODCGDENEFLD_POPGGMFLHMG_OFFSET))(this, GLGLDJLPKOA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OOBBMGFCDME()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCGDENEFLD_OOBBMGFCDME_OFFSET))(this);
	}
};
