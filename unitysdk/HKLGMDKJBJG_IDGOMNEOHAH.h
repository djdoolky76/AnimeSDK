#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class POBPOLDLFIE;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_IDGOMNEOHAH_CGNKLHIBBMF_OFFSET UNITYSDK_OFFSET(0x11659D70)
#define HKLGMDKJBJG_IDGOMNEOHAH__CTOR_OFFSET UNITYSDK_OFFSET(0x11659D60)

inline static constexpr unsigned int HKLGMDKJBJG_IDGOMNEOHAH_TypeDefinitionIndex = 90794;

class HKLGMDKJBJG_IDGOMNEOHAH : public ::System::Object
{
public:
	::System::Action_1<::POBPOLDLFIE*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_IDGOMNEOHAH__CTOR_OFFSET))(this);
	}

	::System::Void CGNKLHIBBMF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_IDGOMNEOHAH_CGNKLHIBBMF_OFFSET))(this, CEJDBPLDPBK);
	}
};
