#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFFMJCOKGDI;
class FLIAIFKGEGI;
class NMOMPLONJMN;

#define NMOMPLONJMN_GDHFJKCILNO_IPNIFCEJJDI_OFFSET UNITYSDK_OFFSET(0xF08C590)
#define NMOMPLONJMN_GDHFJKCILNO__CTOR_OFFSET UNITYSDK_OFFSET(0xF08C580)

inline static constexpr unsigned int NMOMPLONJMN_GDHFJKCILNO_TypeDefinitionIndex = 47389;

class NMOMPLONJMN_GDHFJKCILNO : public ::System::Object
{
public:
	::NMOMPLONJMN* FNBOEMNMCMG; // 0x10
	::FLIAIFKGEGI* LJFDFDHPFLI; // 0x18
	::CFFMJCOKGDI* ANMDGFHDMEL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_GDHFJKCILNO__CTOR_OFFSET))(this);
	}

	::System::Void IPNIFCEJJDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_GDHFJKCILNO_IPNIFCEJJDI_OFFSET))(this);
	}
};
