#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKADDFHBBDM.h"
#include "unitysdk/KBFAMAIHOFK.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NJPHBJHHALC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x12A273C0)
#define NJPHBJHHALC_FMFFDCFIDIJ_OFFSET UNITYSDK_OFFSET(0x12A273B0)
#define NJPHBJHHALC_HMPKDHFIODG_OFFSET UNITYSDK_OFFSET(0x12A27350)
#define NJPHBJHHALC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12A27280)
#define NJPHBJHHALC__CTOR_OFFSET UNITYSDK_OFFSET(0x12A27340)

inline static constexpr unsigned int NJPHBJHHALC_TypeDefinitionIndex = 55254;

class NJPHBJHHALC : public ::System::Object
{
public:
	::KBFAMAIHOFK JLJNDHKOENN; // 0x10
	::System::Boolean KBMIJAAEOMP; // 0x14
	::System::Boolean NNJHPCCAAEM; // 0x15
	::System::Byte _padding0[0x2];
	::System::Int64 MJKNOGCOAKG; // 0x18
	::HKADDFHBBDM BHIOMIJCJGD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPHBJHHALC__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPHBJHHALC_TOSTRING_OFFSET))(this);
	}

	::System::Void HMPKDHFIODG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJPHBJHHALC_HMPKDHFIODG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FMFFDCFIDIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPHBJHHALC_FMFFDCFIDIJ_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPHBJHHALC_BAFJFFOCDAC_OFFSET))(this);
	}
};
