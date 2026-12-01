#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_GPPPPIOPHBK_COPGOPMHGNJ_OFFSET UNITYSDK_OFFSET(0x14DA3460)
#define JHDGHICBACC_GPPPPIOPHBK_GPKAAJAFBKN_OFFSET UNITYSDK_OFFSET(0x14DA3550)
#define JHDGHICBACC_GPPPPIOPHBK__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA3450)

inline static constexpr unsigned int JHDGHICBACC_GPPPPIOPHBK_TypeDefinitionIndex = 91633;

class JHDGHICBACC_GPPPPIOPHBK : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_GPPPPIOPHBK__CTOR_OFFSET))(this);
	}

	::System::Void COPGOPMHGNJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_GPPPPIOPHBK_COPGOPMHGNJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GPKAAJAFBKN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_GPPPPIOPHBK_GPKAAJAFBKN_OFFSET))(this, CEJDBPLDPBK);
	}
};
