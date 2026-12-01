#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EAJFAMNLABL;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_MIAGFIAKDJG_IFPCJGOJDCF_OFFSET UNITYSDK_OFFSET(0x1503F940)
#define OLIAAEFAEJM_MIAGFIAKDJG_JGEBJGPAABM_OFFSET UNITYSDK_OFFSET(0x1503F9B0)
#define OLIAAEFAEJM_MIAGFIAKDJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1503F930)

inline static constexpr unsigned int OLIAAEFAEJM_MIAGFIAKDJG_TypeDefinitionIndex = 71133;

class OLIAAEFAEJM_MIAGFIAKDJG : public ::System::Object
{
public:
	::System::Action_1<::EAJFAMNLABL*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MIAGFIAKDJG__CTOR_OFFSET))(this);
	}

	::System::Void IFPCJGOJDCF(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MIAGFIAKDJG_IFPCJGOJDCF_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void JGEBJGPAABM(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MIAGFIAKDJG_JGEBJGPAABM_OFFSET))(this, BCEPDKEODDN);
	}
};
