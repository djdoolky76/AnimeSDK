#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPOJCFKLABE.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGGKDMPGJAM_MPOFFAHBDDC_NCOEJKODCON_OFFSET UNITYSDK_OFFSET(0x158FBB40)
#define OGGKDMPGJAM_MPOFFAHBDDC__CTOR_OFFSET UNITYSDK_OFFSET(0x158FBB30)

inline static constexpr unsigned int OGGKDMPGJAM_MPOFFAHBDDC_TypeDefinitionIndex = 61117;

class OGGKDMPGJAM_MPOFFAHBDDC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IPOJCFKLABE>* GEHBJOMNMIC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_MPOFFAHBDDC__CTOR_OFFSET))(this);
	}

	::System::Void NCOEJKODCON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_MPOFFAHBDDC_NCOEJKODCON_OFFSET))(this);
	}
};
