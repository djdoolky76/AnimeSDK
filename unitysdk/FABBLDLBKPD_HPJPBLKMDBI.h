#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMMEPKNFCLO_LLIFAGHDEEA.h"
#include "unitysdk/System/Object.h"

class FABBLDLBKPD;
namespace System { class String; }

#define FABBLDLBKPD_HPJPBLKMDBI_HHBFKPOCFNH_OFFSET UNITYSDK_OFFSET(0x16D633A0)
#define FABBLDLBKPD_HPJPBLKMDBI__CTOR_OFFSET UNITYSDK_OFFSET(0x16D63390)

inline static constexpr unsigned int FABBLDLBKPD_HPJPBLKMDBI_TypeDefinitionIndex = 94713;

class FABBLDLBKPD_HPJPBLKMDBI : public ::System::Object
{
public:
	::System::String* PEMMLIEOOCD; // 0x10
	::FABBLDLBKPD* FNBOEMNMCMG; // 0x18
	::EMMEPKNFCLO_LLIFAGHDEEA BILECJMMPNL; // 0x20
	::System::Boolean PEAMMBJHFOP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABBLDLBKPD_HPJPBLKMDBI__CTOR_OFFSET))(this);
	}

	::System::Void HHBFKPOCFNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABBLDLBKPD_HPJPBLKMDBI_HHBFKPOCFNH_OFFSET))(this);
	}
};
