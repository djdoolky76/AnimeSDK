#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADJGACLJDMP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define ABPMHCFPICM_HGGBKDLAMJE_LMCEDFHALAH_OFFSET UNITYSDK_OFFSET(0x151636B0)
#define ABPMHCFPICM_HGGBKDLAMJE_OJMDNKENFDE_OFFSET UNITYSDK_OFFSET(0x15163690)
#define ABPMHCFPICM_HGGBKDLAMJE__CTOR_OFFSET UNITYSDK_OFFSET(0x15163680)

inline static constexpr unsigned int ABPMHCFPICM_HGGBKDLAMJE_TypeDefinitionIndex = 48964;

class ABPMHCFPICM_HGGBKDLAMJE : public ::System::Object
{
public:
	::System::Action* LCLJBPHENJO; // 0x10
	::System::Action_1<::ADJGACLJDMP*>* DKNPACKFMGM; // 0x18
	::System::Int32 OAHGLCIGLMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_HGGBKDLAMJE__CTOR_OFFSET))(this);
	}

	::System::Void OJMDNKENFDE(::ADJGACLJDMP* DMKANCEMODI)
	{
		return ((::System::Void(*)(::PVOID, ::ADJGACLJDMP*))((::PBYTE)hIl2Cpp + ABPMHCFPICM_HGGBKDLAMJE_OJMDNKENFDE_OFFSET))(this, DMKANCEMODI);
	}

	::System::Void LMCEDFHALAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_HGGBKDLAMJE_LMCEDFHALAH_OFFSET))(this);
	}
};
