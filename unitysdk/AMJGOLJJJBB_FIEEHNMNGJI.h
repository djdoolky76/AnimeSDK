#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPANBMOADOH;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define AMJGOLJJJBB_FIEEHNMNGJI_BONFFIDOBPI_OFFSET UNITYSDK_OFFSET(0x16522C80)
#define AMJGOLJJJBB_FIEEHNMNGJI__CTOR_OFFSET UNITYSDK_OFFSET(0x16522C70)

inline static constexpr unsigned int AMJGOLJJJBB_FIEEHNMNGJI_TypeDefinitionIndex = 79404;

class AMJGOLJJJBB_FIEEHNMNGJI : public ::System::Object
{
public:
	::System::Action_1<::BPANBMOADOH*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_FIEEHNMNGJI__CTOR_OFFSET))(this);
	}

	::System::Void BONFFIDOBPI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_FIEEHNMNGJI_BONFFIDOBPI_OFFSET))(this, BCEPDKEODDN);
	}
};
