#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKGNMNILNOF;
class NLIHOEHICEJ;
namespace System { class Action; }

#define NLIHOEHICEJ_NJOIDMJOHPD_DHLKKFCFOIF_OFFSET UNITYSDK_OFFSET(0xF089A30)
#define NLIHOEHICEJ_NJOIDMJOHPD_GLEKDDICJPB_OFFSET UNITYSDK_OFFSET(0xF089A00)
#define NLIHOEHICEJ_NJOIDMJOHPD__CTOR_OFFSET UNITYSDK_OFFSET(0xF0899F0)

inline static constexpr unsigned int NLIHOEHICEJ_NJOIDMJOHPD_TypeDefinitionIndex = 39359;

class NLIHOEHICEJ_NJOIDMJOHPD : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_NJOIDMJOHPD__CTOR_OFFSET))(this);
	}

	::System::Void GLEKDDICJPB(::AKGNMNILNOF* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::AKGNMNILNOF*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_NJOIDMJOHPD_GLEKDDICJPB_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void DHLKKFCFOIF(::AKGNMNILNOF* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::AKGNMNILNOF*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_NJOIDMJOHPD_DHLKKFCFOIF_OFFSET))(this, KGJJFADDCOI);
	}
};
