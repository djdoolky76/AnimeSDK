#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBOBCJGHFBH;
class KKHBMEPEHKA;
namespace System { class Action; }

#define BBOBCJGHFBH_LPDMBKIPFPK_HMNNMPELMKE_OFFSET UNITYSDK_OFFSET(0x114B79D0)
#define BBOBCJGHFBH_LPDMBKIPFPK_OPGFKPJGDEN_OFFSET UNITYSDK_OFFSET(0x114B78E0)
#define BBOBCJGHFBH_LPDMBKIPFPK__CTOR_OFFSET UNITYSDK_OFFSET(0x114B1D70)

inline static constexpr unsigned int BBOBCJGHFBH_LPDMBKIPFPK_TypeDefinitionIndex = 45126;

class BBOBCJGHFBH_LPDMBKIPFPK : public ::System::Object
{
public:
	::BBOBCJGHFBH* FNBOEMNMCMG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::KKHBMEPEHKA* IBMFKAHIEMA; // 0x20
	::System::Int32 IFBEEFHJHBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_LPDMBKIPFPK__CTOR_OFFSET))(this);
	}

	::System::Void OPGFKPJGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_LPDMBKIPFPK_OPGFKPJGDEN_OFFSET))(this);
	}

	::System::Void HMNNMPELMKE(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_LPDMBKIPFPK_HMNNMPELMKE_OFFSET))(this, MDIDIAOPKEI);
	}
};
