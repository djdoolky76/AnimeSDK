#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CPPHLFGFKNH;
namespace System { class Action; }

#define AMJGOLJJJBB_DMOAFKEEOMP_HIDHNHGHFHF_OFFSET UNITYSDK_OFFSET(0x17DAB770)
#define AMJGOLJJJBB_DMOAFKEEOMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAB760)

inline static constexpr unsigned int AMJGOLJJJBB_DMOAFKEEOMP_TypeDefinitionIndex = 79414;

class AMJGOLJJJBB_DMOAFKEEOMP : public ::System::Object
{
public:
	::CPPHLFGFKNH* PHHDCIKMJBO; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Int32 ABLBCJFIJPC; // 0x20
	::System::Int32 LAFBKMODLPK; // 0x24
	::System::Int32 KOHODCIHOCM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_DMOAFKEEOMP__CTOR_OFFSET))(this);
	}

	::System::Void HIDHNHGHFHF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_DMOAFKEEOMP_HIDHNHGHFHF_OFFSET))(this, KGJJFADDCOI);
	}
};
