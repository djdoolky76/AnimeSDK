#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;

#define PFHAKLNCKDF_MDAEABPKGCM_DCBIGKODAEK_OFFSET UNITYSDK_OFFSET(0x165FA580)
#define PFHAKLNCKDF_MDAEABPKGCM__CTOR_OFFSET UNITYSDK_OFFSET(0x165FA570)

inline static constexpr unsigned int PFHAKLNCKDF_MDAEABPKGCM_TypeDefinitionIndex = 51595;

class PFHAKLNCKDF_MDAEABPKGCM : public ::System::Object
{
public:
	::System::Int32 PKLLJJCNPHE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_MDAEABPKGCM__CTOR_OFFSET))(this);
	}

	::System::Boolean DCBIGKODAEK(::GBMDGBOCCGA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_MDAEABPKGCM_DCBIGKODAEK_OFFSET))(this, PHHDCIKMJBO);
	}
};
