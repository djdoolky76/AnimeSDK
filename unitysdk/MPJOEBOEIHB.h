#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define MPJOEBOEIHB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14F89330)
#define MPJOEBOEIHB__CTOR_OFFSET UNITYSDK_OFFSET(0x14F89430)

inline static constexpr unsigned int MPJOEBOEIHB_TypeDefinitionIndex = 70034;

class MPJOEBOEIHB : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* BAEENMFGGNP; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* HPLGGFPHBKD; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* BKNKBPICBFH; // 0x98
	::OFFOKECEPFF_1<::System::Boolean>* JIENMNDBCIG; // 0xA0
	::OFFOKECEPFF_1<::System::Boolean>* OINHEHPFBHC; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJOEBOEIHB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJOEBOEIHB_ONCREATEPROPERTY_OFFSET))(this);
	}
};
