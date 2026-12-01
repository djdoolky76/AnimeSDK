#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OADPPKGNOBI_CLIIFOABKKH_OFFSET UNITYSDK_OFFSET(0x14887020)
#define OADPPKGNOBI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x148873E0)
#define OADPPKGNOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14886F90)

inline static constexpr unsigned int OADPPKGNOBI_TypeDefinitionIndex = 48865;

class OADPPKGNOBI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Collections::Generic::HashSet_1<::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*>*>* EFHCHCMPBEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADPPKGNOBI__CTOR_OFFSET))(this);
	}

	::System::Void CLIIFOABKKH(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OADPPKGNOBI_CLIIFOABKKH_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADPPKGNOBI_MJPNJNDNLIE_OFFSET))(this);
	}
};
