#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOLAKMLEODK.h"

class BMMKEEOHAPK;

#define EJAOBNMBGJF_HLBICOHEEKG_OFFSET UNITYSDK_OFFSET(0x19A3D450)
#define EJAOBNMBGJF_JKIHBHJGKDG_OFFSET UNITYSDK_OFFSET(0x19A3D2C0)
#define EJAOBNMBGJF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A3D2B0)

inline static constexpr unsigned int EJAOBNMBGJF_TypeDefinitionIndex = 80824;

class EJAOBNMBGJF : public ::AOLAKMLEODK
{
public:
	::System::Void _ctor(::System::Int32 APJHNDJJMCK, ::BMMKEEOHAPK* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::BMMKEEOHAPK*))((::PBYTE)hIl2Cpp + EJAOBNMBGJF__CTOR_OFFSET))(this, APJHNDJJMCK, FJMKJNLDGLJ);
	}

	::System::Void JKIHBHJGKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAOBNMBGJF_JKIHBHJGKDG_OFFSET))(this);
	}

	::System::Void HLBICOHEEKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAOBNMBGJF_HLBICOHEEKG_OFFSET))(this);
	}
};
