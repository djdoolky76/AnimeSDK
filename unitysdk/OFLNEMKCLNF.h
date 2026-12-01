#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"

class MEHDNNLPJMD;
class NCADIOKJGCI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFLNEMKCLNF_OOBBMGFCDME_OFFSET UNITYSDK_OFFSET(0x14D104E0)
#define OFLNEMKCLNF_POPGGMFLHMG_OFFSET UNITYSDK_OFFSET(0x14D10450)
#define OFLNEMKCLNF__CTOR_OFFSET UNITYSDK_OFFSET(0x14D103E0)

inline static constexpr unsigned int OFLNEMKCLNF_TypeDefinitionIndex = 57072;

class OFLNEMKCLNF : public ::LLCDNGJDBDO
{
public:
	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + OFLNEMKCLNF__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::System::Void POPGGMFLHMG(::System::Collections::Generic::List_1<::MEHDNNLPJMD*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MEHDNNLPJMD*>*))((::PBYTE)hIl2Cpp + OFLNEMKCLNF_POPGGMFLHMG_OFFSET))(this, GLGLDJLPKOA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OOBBMGFCDME()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLNEMKCLNF_OOBBMGFCDME_OFFSET))(this);
	}
};
