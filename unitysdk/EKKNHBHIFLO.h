#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class GADHLNJBCFC;
template <typename T> class OFFOKECEPFF_1;

#define EKKNHBHIFLO_HPLBKJLHDOB_OFFSET UNITYSDK_OFFSET(0x14465F70)
#define EKKNHBHIFLO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14465EB0)
#define EKKNHBHIFLO__CTOR_OFFSET UNITYSDK_OFFSET(0x14465F60)

inline static constexpr unsigned int EKKNHBHIFLO_TypeDefinitionIndex = 74141;

class EKKNHBHIFLO : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* HOPKBGOBKOM; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* DJPBMHAGBMA; // 0x90
	::OFFOKECEPFF_1<::System::UInt32>* JNLKHNMEPEO; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKNHBHIFLO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKNHBHIFLO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void HPLBKJLHDOB(::GADHLNJBCFC* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GADHLNJBCFC*))((::PBYTE)hIl2Cpp + EKKNHBHIFLO_HPLBKJLHDOB_OFFSET))(this, CKIBKCOOHPF);
	}
};
