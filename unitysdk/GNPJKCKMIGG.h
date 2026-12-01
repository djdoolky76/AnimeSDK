#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GNPJKCKMIGG_JJIDNILJGKP.h"
#include "unitysdk/GNPJKCKMIGG_OCGJHPDABHB.h"

class AJJJEPJIIKN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNPJKCKMIGG_FDOILIAJPMF_OFFSET UNITYSDK_OFFSET(0x1789B5D0)
#define GNPJKCKMIGG_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x1789B670)
#define GNPJKCKMIGG_KHBMPEFMOLD_OFFSET UNITYSDK_OFFSET(0x1789B710)
#define GNPJKCKMIGG_MNPBAGPAHJN_OFFSET UNITYSDK_OFFSET(0x1789B730)
#define GNPJKCKMIGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1789B520)

inline static constexpr unsigned int GNPJKCKMIGG_TypeDefinitionIndex = 79000;

class GNPJKCKMIGG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AJJJEPJIIKN*>* LFNCOBNOCDA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* INNHLGJOMNJ; // 0x18
	::System::Int32 BDMPFMOOIGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG__CTOR_OFFSET))(this);
	}

	::GNPJKCKMIGG_OCGJHPDABHB FDOILIAJPMF(::System::Int32 BNGFLNALMBA)
	{
		return ((::GNPJKCKMIGG_OCGJHPDABHB(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_FDOILIAJPMF_OFFSET))(this, BNGFLNALMBA);
	}

	::GNPJKCKMIGG_JJIDNILJGKP IEPMNKNIKKE()
	{
		return ((::GNPJKCKMIGG_JJIDNILJGKP(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_IEPMNKNIKKE_OFFSET))(this);
	}

	::System::Int32 KHBMPEFMOLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_KHBMPEFMOLD_OFFSET))(this);
	}

	::System::Void MNPBAGPAHJN(::System::Int32 BNGFLNALMBA, ::AJJJEPJIIKN* KONECGGDAJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::AJJJEPJIIKN*))((::PBYTE)hIl2Cpp + GNPJKCKMIGG_MNPBAGPAHJN_OFFSET))(this, BNGFLNALMBA, KONECGGDAJA);
	}
};
