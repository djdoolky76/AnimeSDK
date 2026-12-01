#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class PDGOCHKPEFN;
namespace System { class Action; }

#define FAJMPCJJGKO_JMBKNPIJEDC_JOANPKMCCLE_OFFSET UNITYSDK_OFFSET(0x15711570)
#define FAJMPCJJGKO_JMBKNPIJEDC__CTOR_OFFSET UNITYSDK_OFFSET(0x15711560)

inline static constexpr unsigned int FAJMPCJJGKO_JMBKNPIJEDC_TypeDefinitionIndex = 90116;

class FAJMPCJJGKO_JMBKNPIJEDC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JMBKNPIJEDC__CTOR_OFFSET))(this);
	}

	::System::Void JOANPKMCCLE(::PDGOCHKPEFN* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PDGOCHKPEFN*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JMBKNPIJEDC_JOANPKMCCLE_OFFSET))(this, KGJJFADDCOI);
	}
};
