#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MKDOAGJEFNF.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMJAMNEDNCG_NFNFAJMHCKL_DGEMPGBABBB_OFFSET UNITYSDK_OFFSET(0x14470FB0)
#define EMJAMNEDNCG_NFNFAJMHCKL_ELAKACJPCOK_OFFSET UNITYSDK_OFFSET(0x14470ED0)
#define EMJAMNEDNCG_NFNFAJMHCKL_LPCPDDPEFGL_OFFSET UNITYSDK_OFFSET(0x14470FC0)
#define EMJAMNEDNCG_NFNFAJMHCKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14470EC0)

inline static constexpr unsigned int EMJAMNEDNCG_NFNFAJMHCKL_TypeDefinitionIndex = 58311;

class EMJAMNEDNCG_NFNFAJMHCKL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Double>* CEPODHHABLE; // 0x10
	::PKIBFJGHMOE IHIHDBAJIOM; // 0x18
	::System::Collections::Generic::List_1<::System::Single>* NLANGAJNHDM; // 0x28
	::System::Double NKNAPPANALD; // 0x30
	::System::Boolean BJCIFNOEJLJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NFNFAJMHCKL__CTOR_OFFSET))(this);
	}

	::System::Void ELAKACJPCOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NFNFAJMHCKL_ELAKACJPCOK_OFFSET))(this);
	}

	::System::Void DGEMPGBABBB(::MKDOAGJEFNF FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::MKDOAGJEFNF))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NFNFAJMHCKL_DGEMPGBABBB_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean LPCPDDPEFGL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NFNFAJMHCKL_LPCPDDPEFGL_OFFSET))(this);
	}
};
