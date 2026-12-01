#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/LPDIBCKFBIH.h"
#include "unitysdk/MoleMole/Config/CampType.h"

#define JCFAMGDILED_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19EBDEB0)
#define JCFAMGDILED_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19EBDF40)
#define JCFAMGDILED_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19EBDFD0)
#define JCFAMGDILED__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EBDE30)
#define JCFAMGDILED__CTOR_OFFSET UNITYSDK_OFFSET(0x19EBDEA0)

inline static constexpr unsigned int JCFAMGDILED_TypeDefinitionIndex = 61010;

class JCFAMGDILED : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x121; // 0x0
	::MoleMole::Config::CampType AHIMGFFIFBF; // 0x20
	::LPDIBCKFBIH HHPIDDJBOFF; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCFAMGDILED__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFAMGDILED__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFAMGDILED_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFAMGDILED_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::LPDIBCKFBIH PKJFKJPKLLP, ::MoleMole::Config::CampType AHIMGFFIFBF)
	{
		return ((::System::Void(*)(::PVOID, ::LPDIBCKFBIH, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + JCFAMGDILED_PJPMNEMEHCJ_OFFSET))(this, PKJFKJPKLLP, AHIMGFFIFBF);
	}
};
