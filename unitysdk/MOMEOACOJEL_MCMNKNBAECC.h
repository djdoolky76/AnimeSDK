#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOMEOACOJEL_MCMNKNBAECC_GFODJNGMNFF_OFFSET UNITYSDK_OFFSET(0x1232D510)
#define MOMEOACOJEL_MCMNKNBAECC__CTOR_OFFSET UNITYSDK_OFFSET(0x1232D500)

inline static constexpr unsigned int MOMEOACOJEL_MCMNKNBAECC_TypeDefinitionIndex = 80598;

class MOMEOACOJEL_MCMNKNBAECC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* ELOALDMDPBH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMEOACOJEL_MCMNKNBAECC__CTOR_OFFSET))(this);
	}

	::System::Int32 GFODJNGMNFF(::System::UInt32 KMNMBHBFMAD, ::System::UInt32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOMEOACOJEL_MCMNKNBAECC_GFODJNGMNFF_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
