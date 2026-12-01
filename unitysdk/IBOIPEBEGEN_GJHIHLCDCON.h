#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBOIPEBEGEN;
class MIJBMHLIKBA;
namespace System { class Action; }

#define IBOIPEBEGEN_GJHIHLCDCON_NMMPOCKGCNI_OFFSET UNITYSDK_OFFSET(0x19CFCDB0)
#define IBOIPEBEGEN_GJHIHLCDCON__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFCDA0)

inline static constexpr unsigned int IBOIPEBEGEN_GJHIHLCDCON_TypeDefinitionIndex = 66556;

class IBOIPEBEGEN_GJHIHLCDCON : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::IBOIPEBEGEN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_GJHIHLCDCON__CTOR_OFFSET))(this);
	}

	::System::Void NMMPOCKGCNI(::MIJBMHLIKBA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MIJBMHLIKBA*))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_GJHIHLCDCON_NMMPOCKGCNI_OFFSET))(this, KGJJFADDCOI);
	}
};
