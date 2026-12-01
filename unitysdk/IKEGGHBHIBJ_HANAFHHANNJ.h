#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGBEPBGIMOE;
class IKEGGHBHIBJ;

#define IKEGGHBHIBJ_HANAFHHANNJ_MBBIPPMCCEB_OFFSET UNITYSDK_OFFSET(0x1CB3E240)
#define IKEGGHBHIBJ_HANAFHHANNJ_MPALAENJBJA_OFFSET UNITYSDK_OFFSET(0x1CB3E1E0)
#define IKEGGHBHIBJ_HANAFHHANNJ_NIFCNHAEHBM_OFFSET UNITYSDK_OFFSET(0x1CB3E210)
#define IKEGGHBHIBJ_HANAFHHANNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3E1D0)

inline static constexpr unsigned int IKEGGHBHIBJ_HANAFHHANNJ_TypeDefinitionIndex = 41335;

class IKEGGHBHIBJ_HANAFHHANNJ : public ::System::Object
{
public:
	::DGBEPBGIMOE* BLMFPIAIIFC; // 0x10
	::IKEGGHBHIBJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_HANAFHHANNJ__CTOR_OFFSET))(this);
	}

	::System::Void MPALAENJBJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_HANAFHHANNJ_MPALAENJBJA_OFFSET))(this);
	}

	::System::Void NIFCNHAEHBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_HANAFHHANNJ_NIFCNHAEHBM_OFFSET))(this);
	}

	::System::Void MBBIPPMCCEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_HANAFHHANNJ_MBBIPPMCCEB_OFFSET))(this);
	}
};
