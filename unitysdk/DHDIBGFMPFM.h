#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABOAIIFNBEF;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DHDIBGFMPFM_KAKIOCKGLGB_OFFSET UNITYSDK_OFFSET(0x19304A00)
#define DHDIBGFMPFM_LGOANFEBHBB_OFFSET UNITYSDK_OFFSET(0x19304AB0)
#define DHDIBGFMPFM__CTOR_OFFSET UNITYSDK_OFFSET(0x19304B00)

inline static constexpr unsigned int DHDIBGFMPFM_TypeDefinitionIndex = 90350;

class DHDIBGFMPFM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDIBGFMPFM__CTOR_OFFSET))(this);
	}

	::System::Void KAKIOCKGLGB(::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*& DIOFAJKABKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*&))((::PBYTE)hIl2Cpp + DHDIBGFMPFM_KAKIOCKGLGB_OFFSET))(this, DIOFAJKABKJ);
	}

	::System::Void LGOANFEBHBB(::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DHDIBGFMPFM_LGOANFEBHBB_OFFSET))(this, IMHMMFEPGAI);
	}
};
