#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCNACGPJIMB.h"
#include "unitysdk/FEDELEBLBPH.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/MoleMole/Config/RelayAttackType.h"
#include "unitysdk/NNDPFDBGPDL.h"
#include "unitysdk/OPEHIJCECGF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHFMEOILOBN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C94560)

inline static constexpr unsigned int PHFMEOILOBN_TypeDefinitionIndex = 93442;

class PHFMEOILOBN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* JJIAKJHIJAI; // 0x10
	::MoleMole::Battle::Entity* FMLMJJFNDNI; // 0x18
	::MoleMole::Config::RelayAttackType POLCKHEHMEN; // 0x20
	::System::Int32 POECKENJNKD; // 0x24
	::NNDPFDBGPDL JNPLIMIKEOE; // 0x28
	::System::Single FMIGIGOOGBM; // 0x2C
	::DCNACGPJIMB AJPHJGJMCFN; // 0x30
	::OPEHIJCECGF JPJMMEGNGDL; // 0x34
	::System::Single FJBOKKBADFI; // 0x38
	::System::Single ICDOADAJLFI; // 0x3C
	::UnityEngine::Vector3 DKLGJECBKFB; // 0x40
	::FEDELEBLBPH BGOCPDCLEDL; // 0x4C
	::MoleMole::Config::AidAttackType CCFIEEEMJLM; // 0x50
	::System::Boolean PICHKOMELDJ; // 0x54
	::System::Boolean NBOIKHFCKLC; // 0x55

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFMEOILOBN__CTOR_OFFSET))(this);
	}
};
