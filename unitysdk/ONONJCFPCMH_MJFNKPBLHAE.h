#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GGCLJMCBDDL;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ONONJCFPCMH_MJFNKPBLHAE_JBCOLLPJAHK_OFFSET UNITYSDK_OFFSET(0x14A69F10)
#define ONONJCFPCMH_MJFNKPBLHAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A69F00)

inline static constexpr unsigned int ONONJCFPCMH_MJFNKPBLHAE_TypeDefinitionIndex = 83094;

class ONONJCFPCMH_MJFNKPBLHAE : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* MOAJEAALOAB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MJFNKPBLHAE__CTOR_OFFSET))(this);
	}

	::System::Boolean JBCOLLPJAHK(::GGCLJMCBDDL* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::GGCLJMCBDDL*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MJFNKPBLHAE_JBCOLLPJAHK_OFFSET))(this, FAKOBNJCFFK);
	}
};
