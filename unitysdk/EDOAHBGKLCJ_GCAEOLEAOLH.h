#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOAHBGKLCJ_PLDFMLMDNHM.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDOAHBGKLCJ_GCAEOLEAOLH_FGMMAGOGGPG_OFFSET UNITYSDK_OFFSET(0x1AC6D750)
#define EDOAHBGKLCJ_GCAEOLEAOLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6D740)

inline static constexpr unsigned int EDOAHBGKLCJ_GCAEOLEAOLH_TypeDefinitionIndex = 89235;

class EDOAHBGKLCJ_GCAEOLEAOLH : public ::EDOAHBGKLCJ_PLDFMLMDNHM
{
public:
	::System::Void _ctor(::System::Int32 MAMFPJGJKLE, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_GCAEOLEAOLH__CTOR_OFFSET))(this, MAMFPJGJKLE, JIABBLMPECO);
	}

	::System::Void FGMMAGOGGPG(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& IGIMENAAABB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_GCAEOLEAOLH_FGMMAGOGGPG_OFFSET))(this, IGIMENAAABB);
	}
};
