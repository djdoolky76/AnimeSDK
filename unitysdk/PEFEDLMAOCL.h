#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCBFFNCKACP.h"

namespace System { class String; }

#define PEFEDLMAOCL_APEIBHDBMKB_OFFSET UNITYSDK_OFFSET(0x165F5930)
#define PEFEDLMAOCL_CGJOOEGJKOJ_OFFSET UNITYSDK_OFFSET(0x165F5950)
#define PEFEDLMAOCL_DECMBDEKLJP_OFFSET UNITYSDK_OFFSET(0x165F5960)
#define PEFEDLMAOCL_LGNAMMBJJOE_OFFSET UNITYSDK_OFFSET(0x165F5970)
#define PEFEDLMAOCL_MEBBFOOIEHG_OFFSET UNITYSDK_OFFSET(0x165F5940)
#define PEFEDLMAOCL_MPDFCEODKNP_OFFSET UNITYSDK_OFFSET(0x165F5980)
#define PEFEDLMAOCL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x165F58C0)
#define PEFEDLMAOCL__CTOR_OFFSET UNITYSDK_OFFSET(0x165F5860)

inline static constexpr unsigned int PEFEDLMAOCL_TypeDefinitionIndex = 49611;

class PEFEDLMAOCL : public ::BCBFFNCKACP
{
public:
	::System::String* FGMCHGCBBPH; // 0x20
	::System::Boolean MICBINPGAAM; // 0x28
	::System::Boolean PENJJMKAMIF; // 0x29

	::System::Void _ctor(::System::Boolean OOPIIMJFEFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEFEDLMAOCL__CTOR_OFFSET))(this, OOPIIMJFEFF);
	}

	::System::Void _ctor_1(::System::Boolean OOPIIMJFEFF, ::System::Boolean GIMPOFJCLMN, ::System::String* OPHEMPMMKEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PEFEDLMAOCL__CTOR_1_OFFSET))(this, OOPIIMJFEFF, GIMPOFJCLMN, OPHEMPMMKEC);
	}

	::System::Boolean APEIBHDBMKB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFEDLMAOCL_APEIBHDBMKB_OFFSET))(this);
	}

	::System::Void MEBBFOOIEHG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEFEDLMAOCL_MEBBFOOIEHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CGJOOEGJKOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFEDLMAOCL_CGJOOEGJKOJ_OFFSET))(this);
	}

	::System::Void DECMBDEKLJP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PEFEDLMAOCL_DECMBDEKLJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LGNAMMBJJOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFEDLMAOCL_LGNAMMBJJOE_OFFSET))(this);
	}

	::System::Void MPDFCEODKNP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEFEDLMAOCL_MPDFCEODKNP_OFFSET))(this, HNKPIJBBEMN);
	}
};
