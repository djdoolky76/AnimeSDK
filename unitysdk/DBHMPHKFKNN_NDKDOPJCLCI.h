#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMIDKEIHEKB;
class CHGCELJKKPK;
class DBHMPHKFKNN;

#define DBHMPHKFKNN_NDKDOPJCLCI_BHNKJPHJGLA_OFFSET UNITYSDK_OFFSET(0x170558D0)
#define DBHMPHKFKNN_NDKDOPJCLCI__CTOR_OFFSET UNITYSDK_OFFSET(0x170558C0)

inline static constexpr unsigned int DBHMPHKFKNN_NDKDOPJCLCI_TypeDefinitionIndex = 77084;

class DBHMPHKFKNN_NDKDOPJCLCI : public ::System::Object
{
public:
	::DBHMPHKFKNN* FNBOEMNMCMG; // 0x10
	::AMIDKEIHEKB* DEAMILMPOMB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHMPHKFKNN_NDKDOPJCLCI__CTOR_OFFSET))(this);
	}

	::System::Void BHNKJPHJGLA(::CHGCELJKKPK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + DBHMPHKFKNN_NDKDOPJCLCI_BHNKJPHJGLA_OFFSET))(this, PHHDCIKMJBO);
	}
};
