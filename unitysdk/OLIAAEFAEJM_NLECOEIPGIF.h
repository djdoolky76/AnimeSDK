#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JGLKKAHPOBN;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_NLECOEIPGIF_BBCBCHIHJJI_OFFSET UNITYSDK_OFFSET(0x1503FAB0)
#define OLIAAEFAEJM_NLECOEIPGIF_DCOEPICGGGO_OFFSET UNITYSDK_OFFSET(0x1503FBA0)
#define OLIAAEFAEJM_NLECOEIPGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1503FAA0)

inline static constexpr unsigned int OLIAAEFAEJM_NLECOEIPGIF_TypeDefinitionIndex = 71135;

class OLIAAEFAEJM_NLECOEIPGIF : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::JGLKKAHPOBN*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NLECOEIPGIF__CTOR_OFFSET))(this);
	}

	::System::Void BBCBCHIHJJI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NLECOEIPGIF_BBCBCHIHJJI_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void DCOEPICGGGO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NLECOEIPGIF_DCOEPICGGGO_OFFSET))(this, BCEPDKEODDN);
	}
};
