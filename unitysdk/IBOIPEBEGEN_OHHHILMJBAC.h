#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class IBOIPEBEGEN;
namespace System { class Action; }

#define IBOIPEBEGEN_OHHHILMJBAC_AHIKJKLMNLF_OFFSET UNITYSDK_OFFSET(0x178EE000)
#define IBOIPEBEGEN_OHHHILMJBAC__CTOR_OFFSET UNITYSDK_OFFSET(0x178EDFF0)

inline static constexpr unsigned int IBOIPEBEGEN_OHHHILMJBAC_TypeDefinitionIndex = 66560;

class IBOIPEBEGEN_OHHHILMJBAC : public ::System::Object
{
public:
	::IBOIPEBEGEN* FNBOEMNMCMG; // 0x10
	::FAJMPCJJGKO* KKGNAIAANLK; // 0x18
	::System::Action* FFAKBGBKAOJ; // 0x20
	::System::UInt32 GFMJHCGMEEC; // 0x28
	::System::Int32 OJHNENHHCKB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_OHHHILMJBAC__CTOR_OFFSET))(this);
	}

	::System::Void AHIKJKLMNLF(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_OHHHILMJBAC_AHIKJKLMNLF_OFFSET))(this, GDNNCNNHOIB);
	}
};
