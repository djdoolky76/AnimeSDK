#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCGFJICAKCI;
namespace System { class String; }
namespace System { template <typename T> class Predicate_1; }

#define NAIPDDPFBPD_MNOPBOJMPCC_NPBLFOFLDAE_OFFSET UNITYSDK_OFFSET(0x16172840)
#define NAIPDDPFBPD_MNOPBOJMPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x16172830)

inline static constexpr unsigned int NAIPDDPFBPD_MNOPBOJMPCC_TypeDefinitionIndex = 87659;

class NAIPDDPFBPD_MNOPBOJMPCC : public ::System::Object
{
public:
	::System::String* HAKHDOKDNHO; // 0x10
	::System::Predicate_1<::LCGFJICAKCI*>* DKNPACKFMGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_MNOPBOJMPCC__CTOR_OFFSET))(this);
	}

	::System::Boolean NPBLFOFLDAE(::LCGFJICAKCI* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LCGFJICAKCI*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_MNOPBOJMPCC_NPBLFOFLDAE_OFFSET))(this, CLNKAKKJGIA);
	}
};
