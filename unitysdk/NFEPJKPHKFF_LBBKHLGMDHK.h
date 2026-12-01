#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLNDJDMBDMI;
class NFEPJKPHKFF;
namespace System { template <typename T> class Action_1; }

#define NFEPJKPHKFF_LBBKHLGMDHK_KPNKFCDOEMM_OFFSET UNITYSDK_OFFSET(0x16F05E90)
#define NFEPJKPHKFF_LBBKHLGMDHK__CTOR_OFFSET UNITYSDK_OFFSET(0x16F05E80)

inline static constexpr unsigned int NFEPJKPHKFF_LBBKHLGMDHK_TypeDefinitionIndex = 60531;

class NFEPJKPHKFF_LBBKHLGMDHK : public ::System::Object
{
public:
	::System::Action_1<::MLNDJDMBDMI*>* CHHPHKDPAFL; // 0x10
	::NFEPJKPHKFF* FNBOEMNMCMG; // 0x18
	::System::Int32 EJEDIOJICMF; // 0x20
	::System::Boolean BPCIIGPLDEE; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 EILHPKANNLB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_LBBKHLGMDHK__CTOR_OFFSET))(this);
	}

	::System::Void KPNKFCDOEMM(::MLNDJDMBDMI* PBJKDHLFOHG)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_LBBKHLGMDHK_KPNKFCDOEMM_OFFSET))(this, PBJKDHLFOHG);
	}
};
