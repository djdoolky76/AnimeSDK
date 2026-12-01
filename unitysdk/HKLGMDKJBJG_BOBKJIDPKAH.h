#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKGNMNILNOF;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_BOBKJIDPKAH_DHLKKFCFOIF_OFFSET UNITYSDK_OFFSET(0x15BF8720)
#define HKLGMDKJBJG_BOBKJIDPKAH_GLEKDDICJPB_OFFSET UNITYSDK_OFFSET(0x15BF86B0)
#define HKLGMDKJBJG_BOBKJIDPKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF86A0)

inline static constexpr unsigned int HKLGMDKJBJG_BOBKJIDPKAH_TypeDefinitionIndex = 90798;

class HKLGMDKJBJG_BOBKJIDPKAH : public ::System::Object
{
public:
	::System::Action_1<::AKGNMNILNOF*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::AKGNMNILNOF*>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_BOBKJIDPKAH__CTOR_OFFSET))(this);
	}

	::System::Void GLEKDDICJPB(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_BOBKJIDPKAH_GLEKDDICJPB_OFFSET))(this, ADJAFAJECEH);
	}

	::System::Void DHLKKFCFOIF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_BOBKJIDPKAH_DHLKKFCFOIF_OFFSET))(this, CEJDBPLDPBK);
	}
};
