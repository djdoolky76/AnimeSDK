#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class ECNOMCKIODL;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_EGIIDGMDMGJ_LMJIJHHBEBC_OFFSET UNITYSDK_OFFSET(0x11B831B0)
#define HKLGMDKJBJG_EGIIDGMDMGJ_NKJHPLHBLBC_OFFSET UNITYSDK_OFFSET(0x11B83140)
#define HKLGMDKJBJG_EGIIDGMDMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11B83130)

inline static constexpr unsigned int HKLGMDKJBJG_EGIIDGMDMGJ_TypeDefinitionIndex = 90837;

class HKLGMDKJBJG_EGIIDGMDMGJ : public ::System::Object
{
public:
	::System::Action_1<::ECNOMCKIODL*>* HCJBPBDEPJK; // 0x10
	::System::Action_1<::ECNOMCKIODL*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EGIIDGMDMGJ__CTOR_OFFSET))(this);
	}

	::System::Void NKJHPLHBLBC(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EGIIDGMDMGJ_NKJHPLHBLBC_OFFSET))(this, ADJAFAJECEH);
	}

	::System::Void LMJIJHHBEBC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EGIIDGMDMGJ_LMJIJHHBEBC_OFFSET))(this, CEJDBPLDPBK);
	}
};
