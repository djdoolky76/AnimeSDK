#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PIFFDBFDMHJ;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define HKLGMDKJBJG_DLDNALBOMCM_GPMBBFKHGAJ_OFFSET UNITYSDK_OFFSET(0x1A4136B0)
#define HKLGMDKJBJG_DLDNALBOMCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4136A0)

inline static constexpr unsigned int HKLGMDKJBJG_DLDNALBOMCM_TypeDefinitionIndex = 90834;

class HKLGMDKJBJG_DLDNALBOMCM : public ::System::Object
{
public:
	::System::Action_1<::PIFFDBFDMHJ*>* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::IEnumerable_1<::System::Int32>* JOCPHKHMDED; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_DLDNALBOMCM__CTOR_OFFSET))(this);
	}

	::System::Void GPMBBFKHGAJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_DLDNALBOMCM_GPMBBFKHGAJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
