#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOAHBGKLCJ_PLDFMLMDNHM.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDOAHBGKLCJ_BGLCEGFCDNP_FGMMAGOGGPG_OFFSET UNITYSDK_OFFSET(0x155608B0)
#define EDOAHBGKLCJ_BGLCEGFCDNP__CTOR_OFFSET UNITYSDK_OFFSET(0x155608A0)

inline static constexpr unsigned int EDOAHBGKLCJ_BGLCEGFCDNP_TypeDefinitionIndex = 89220;

class EDOAHBGKLCJ_BGLCEGFCDNP : public ::EDOAHBGKLCJ_PLDFMLMDNHM
{
public:
	::MoleMole::Config::MonsterFunctionType BNPPPPHGPLE; // 0x38

	::System::Void _ctor(::System::Int32 MAMFPJGJKLE, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* JIABBLMPECO, ::MoleMole::Config::MonsterFunctionType HAFLIPLEGHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::MoleMole::Config::MonsterFunctionType))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BGLCEGFCDNP__CTOR_OFFSET))(this, MAMFPJGJKLE, JIABBLMPECO, HAFLIPLEGHO);
	}

	::System::Void FGMMAGOGGPG(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& IGIMENAAABB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BGLCEGFCDNP_FGMMAGOGGPG_OFFSET))(this, IGIMENAAABB);
	}
};
