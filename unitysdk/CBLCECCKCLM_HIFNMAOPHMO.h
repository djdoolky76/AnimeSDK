#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define CBLCECCKCLM_HIFNMAOPHMO_COMGNILCGJG_OFFSET UNITYSDK_OFFSET(0x1679CF70)
#define CBLCECCKCLM_HIFNMAOPHMO_HIICBECCAGO_OFFSET UNITYSDK_OFFSET(0x1679CEF0)
#define CBLCECCKCLM_HIFNMAOPHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1679CEE0)

inline static constexpr unsigned int CBLCECCKCLM_HIFNMAOPHMO_TypeDefinitionIndex = 92321;

class CBLCECCKCLM_HIFNMAOPHMO : public ::System::Object
{
public:
	::System::Action_3<::System::Int32, ::System::String*, ::System::String*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLCECCKCLM_HIFNMAOPHMO__CTOR_OFFSET))(this);
	}

	::System::Void HIICBECCAGO(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CBLCECCKCLM_HIFNMAOPHMO_HIICBECCAGO_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void COMGNILCGJG(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CBLCECCKCLM_HIFNMAOPHMO_COMGNILCGJG_OFFSET))(this, DFOIDFGKFDP);
	}
};
