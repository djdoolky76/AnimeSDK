#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELJLOACDBOG.h"
#include "unitysdk/ELJLOACDBOG_AMBMPNCEKFL.h"
#include "unitysdk/Foundation/AssetPath.h"

class OMAEGAOCBAK;
template <typename T> class OFFOKECEPFF_1;

#define CMLAFJGIEPE_CONMALLEICA_OFFSET UNITYSDK_OFFSET(0x103EFAE0)
#define CMLAFJGIEPE_KJBLMBDFDJL_OFFSET UNITYSDK_OFFSET(0x103EF8B0)
#define CMLAFJGIEPE_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x103EF650)
#define CMLAFJGIEPE_OJACEEHNEDE_OFFSET UNITYSDK_OFFSET(0x103EF6E0)
#define CMLAFJGIEPE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x103EF400)
#define CMLAFJGIEPE__CTOR_OFFSET UNITYSDK_OFFSET(0x103EF640)

inline static constexpr unsigned int CMLAFJGIEPE_TypeDefinitionIndex = 74952;

class CMLAFJGIEPE : public ::ELJLOACDBOG
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* BGKMCLHKLDP; // 0xB0
	::OFFOKECEPFF_1<::OMAEGAOCBAK*>* JHHGGMHAEBM; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLAFJGIEPE__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLAFJGIEPE_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLAFJGIEPE_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::Void OJACEEHNEDE(::OMAEGAOCBAK* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + CMLAFJGIEPE_OJACEEHNEDE_OFFSET))(this, GBHIOJNDKEM);
	}

	::Foundation::AssetPath KJBLMBDFDJL()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLAFJGIEPE_KJBLMBDFDJL_OFFSET))(this);
	}

	::ELJLOACDBOG_AMBMPNCEKFL CONMALLEICA()
	{
		return ((::ELJLOACDBOG_AMBMPNCEKFL(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLAFJGIEPE_CONMALLEICA_OFFSET))(this);
	}
};
