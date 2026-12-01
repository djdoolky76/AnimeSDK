#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OPNFFGPCAIM;
namespace System { template <typename T> class Action_1; }

#define HHNEIPMMMKJ_FIKHJKKBKKL_ABBFGPHGFHE_OFFSET UNITYSDK_OFFSET(0x13A57C70)
#define HHNEIPMMMKJ_FIKHJKKBKKL_HOGMFCGPFJI_OFFSET UNITYSDK_OFFSET(0x13A57B80)
#define HHNEIPMMMKJ_FIKHJKKBKKL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A57B70)

inline static constexpr unsigned int HHNEIPMMMKJ_FIKHJKKBKKL_TypeDefinitionIndex = 44294;

class HHNEIPMMMKJ_FIKHJKKBKKL : public ::System::Object
{
public:
	::OPNFFGPCAIM* AMBMNLPMEHB; // 0x10
	::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ; // 0x18
	::System::Action_1<::Foundation::ViewObject::ViewObjectHandle>* LACNGPIHBON; // 0x28
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x30
	::System::UInt32 LCEPGOEFNCI; // 0x38
	::System::UInt32 LOGLKAEPNIM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNEIPMMMKJ_FIKHJKKBKKL__CTOR_OFFSET))(this);
	}

	::System::Void HOGMFCGPFJI(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HHNEIPMMMKJ_FIKHJKKBKKL_HOGMFCGPFJI_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void ABBFGPHGFHE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HHNEIPMMMKJ_FIKHJKKBKKL_ABBFGPHGFHE_OFFSET))(this, CEJDBPLDPBK);
	}
};
