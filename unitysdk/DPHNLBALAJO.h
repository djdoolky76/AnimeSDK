#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDMCHHLHHMD.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPHNLBALAJO_BHHLNKJHODD_OFFSET UNITYSDK_OFFSET(0x12EFA3A0)
#define DPHNLBALAJO_CKKHFCHPNAO_OFFSET UNITYSDK_OFFSET(0x12EF9F60)
#define DPHNLBALAJO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x12EFA0E0)
#define DPHNLBALAJO_ECABELKFPMG_OFFSET UNITYSDK_OFFSET(0x12EF9DC0)
#define DPHNLBALAJO_NDOJIACDFFG_OFFSET UNITYSDK_OFFSET(0x12EFA430)
#define DPHNLBALAJO__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFA2F0)

inline static constexpr unsigned int DPHNLBALAJO_TypeDefinitionIndex = 55829;

class DPHNLBALAJO : public ::KDMCHHLHHMD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* LBCIIEJCLOP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO__CTOR_OFFSET))(this);
	}

	::System::Void ECABELKFPMG(::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DPHNLBALAJO_ECABELKFPMG_OFFSET))(this, ELMAOPIPKEG);
	}

	::System::Void CKKHFCHPNAO(::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DPHNLBALAJO_CKKHFCHPNAO_OFFSET))(this, ELMAOPIPKEG);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void BHHLNKJHODD(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DPHNLBALAJO_BHHLNKJHODD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NDOJIACDFFG(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DPHNLBALAJO_NDOJIACDFFG_OFFSET))(this, JHCNJMPAMGC);
	}
};
