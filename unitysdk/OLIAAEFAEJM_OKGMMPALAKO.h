#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_OKGMMPALAKO_EJEJMCCGKDG_OFFSET UNITYSDK_OFFSET(0x15903D60)
#define OLIAAEFAEJM_OKGMMPALAKO_GMJJAEMAAAM_OFFSET UNITYSDK_OFFSET(0x15903C70)
#define OLIAAEFAEJM_OKGMMPALAKO__CTOR_OFFSET UNITYSDK_OFFSET(0x15903C60)

inline static constexpr unsigned int OLIAAEFAEJM_OKGMMPALAKO_TypeDefinitionIndex = 71123;

class OLIAAEFAEJM_OKGMMPALAKO : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OKGMMPALAKO__CTOR_OFFSET))(this);
	}

	::System::Void GMJJAEMAAAM(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OKGMMPALAKO_GMJJAEMAAAM_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void EJEJMCCGKDG(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OKGMMPALAKO_EJEJMCCGKDG_OFFSET))(this, BCEPDKEODDN);
	}
};
