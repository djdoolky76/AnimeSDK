#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOAHBGKLCJ_PLDFMLMDNHM.h"
#include "unitysdk/MoleMole/AvatarDynamicCheckType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDOAHBGKLCJ_FCDHEPKLHAK_FGMMAGOGGPG_OFFSET UNITYSDK_OFFSET(0x160F7C50)
#define EDOAHBGKLCJ_FCDHEPKLHAK__CTOR_OFFSET UNITYSDK_OFFSET(0x160F7C40)

inline static constexpr unsigned int EDOAHBGKLCJ_FCDHEPKLHAK_TypeDefinitionIndex = 89231;

class EDOAHBGKLCJ_FCDHEPKLHAK : public ::EDOAHBGKLCJ_PLDFMLMDNHM
{
public:
	::MoleMole::AvatarDynamicCheckType BONDCIIBFDB; // 0x38

	::System::Void _ctor(::System::Int32 MAMFPJGJKLE, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* JIABBLMPECO, ::MoleMole::AvatarDynamicCheckType PAHDJFCBNPO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::MoleMole::AvatarDynamicCheckType))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_FCDHEPKLHAK__CTOR_OFFSET))(this, MAMFPJGJKLE, JIABBLMPECO, PAHDJFCBNPO);
	}

	::System::Void FGMMAGOGGPG(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& IGIMENAAABB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_FCDHEPKLHAK_FGMMAGOGGPG_OFFSET))(this, IGIMENAAABB);
	}
};
