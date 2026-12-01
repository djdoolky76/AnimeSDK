#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_CFLMPPCPFEN_KCPKLBBOGIP_OFFSET UNITYSDK_OFFSET(0x19C472B0)
#define JIOGCOEKJAM_CFLMPPCPFEN_PIBFEMDGOJK_OFFSET UNITYSDK_OFFSET(0x19C471C0)
#define JIOGCOEKJAM_CFLMPPCPFEN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C471B0)

inline static constexpr unsigned int JIOGCOEKJAM_CFLMPPCPFEN_TypeDefinitionIndex = 52463;

class JIOGCOEKJAM_CFLMPPCPFEN : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CFLMPPCPFEN__CTOR_OFFSET))(this);
	}

	::System::Void PIBFEMDGOJK(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CFLMPPCPFEN_PIBFEMDGOJK_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void KCPKLBBOGIP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CFLMPPCPFEN_KCPKLBBOGIP_OFFSET))(this, BCEPDKEODDN);
	}
};
