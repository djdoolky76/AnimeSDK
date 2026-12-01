#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_DOEHELKOCJM_FNFOMOLPEGB_OFFSET UNITYSDK_OFFSET(0xFED1160)
#define JIOGCOEKJAM_DOEHELKOCJM_HOJJPNDPANH_OFFSET UNITYSDK_OFFSET(0xFED10D0)
#define JIOGCOEKJAM_DOEHELKOCJM__CTOR_OFFSET UNITYSDK_OFFSET(0xFED10C0)

inline static constexpr unsigned int JIOGCOEKJAM_DOEHELKOCJM_TypeDefinitionIndex = 52469;

class JIOGCOEKJAM_DOEHELKOCJM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_DOEHELKOCJM__CTOR_OFFSET))(this);
	}

	::System::Void HOJJPNDPANH(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_DOEHELKOCJM_HOJJPNDPANH_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void FNFOMOLPEGB(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_DOEHELKOCJM_FNFOMOLPEGB_OFFSET))(this, DLJMODDIHLD);
	}
};
