#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define PBDEHIOEGMP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19590240)
#define PBDEHIOEGMP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x195911E0)
#define PBDEHIOEGMP_ECNKCBJMPBD_OFFSET UNITYSDK_OFFSET(0x195905C0)
#define PBDEHIOEGMP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x195902D0)
#define PBDEHIOEGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x19591140)

inline static constexpr unsigned int PBDEHIOEGMP_TypeDefinitionIndex = 45040;

class PBDEHIOEGMP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* PHDJLIEEDMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDEHIOEGMP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDEHIOEGMP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PBDEHIOEGMP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void ECNKCBJMPBD(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PBDEHIOEGMP_ECNKCBJMPBD_OFFSET))(GKLLGGAELNG);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDEHIOEGMP_BNAEBGCGAEL_OFFSET))(this);
	}
};
