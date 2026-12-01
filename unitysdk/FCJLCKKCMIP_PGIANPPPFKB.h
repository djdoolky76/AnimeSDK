#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define FCJLCKKCMIP_PGIANPPPFKB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1BB05B10)
#define FCJLCKKCMIP_PGIANPPPFKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB05BC0)

inline static constexpr unsigned int FCJLCKKCMIP_PGIANPPPFKB_TypeDefinitionIndex = 54981;

class FCJLCKKCMIP_PGIANPPPFKB : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* FLONGMEPGKN; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* CKJAHPIFGDH; // 0x90
	::OFFOKECEPFF_1<::System::Int32>* LJLPNLOBOOE; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_PGIANPPPFKB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_PGIANPPPFKB_ONCREATEPROPERTY_OFFSET))(this);
	}
};
