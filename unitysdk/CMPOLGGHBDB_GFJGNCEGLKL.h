#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CMPOLGGHBDB;
class MMBBJPKNCOJ;

#define CMPOLGGHBDB_GFJGNCEGLKL_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0x199F4D40)
#define CMPOLGGHBDB_GFJGNCEGLKL_BHNKJPHJGLA_OFFSET UNITYSDK_OFFSET(0x199F4D70)
#define CMPOLGGHBDB_GFJGNCEGLKL_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x199F4DA0)
#define CMPOLGGHBDB_GFJGNCEGLKL__CTOR_OFFSET UNITYSDK_OFFSET(0x199F4D30)

inline static constexpr unsigned int CMPOLGGHBDB_GFJGNCEGLKL_TypeDefinitionIndex = 66403;

class CMPOLGGHBDB_GFJGNCEGLKL : public ::System::Object
{
public:
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x10
	::CMPOLGGHBDB* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPOLGGHBDB_GFJGNCEGLKL__CTOR_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPOLGGHBDB_GFJGNCEGLKL_ACLAPALKCAL_OFFSET))(this);
	}

	::System::Void BHNKJPHJGLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPOLGGHBDB_GFJGNCEGLKL_BHNKJPHJGLA_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPOLGGHBDB_GFJGNCEGLKL_IBODJFJAENM_OFFSET))(this);
	}
};
