#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LENEBEEBFEJ.h"

class JMOBEEGOAEP;

#define OGCJGDLHENK_AHHAGGHMEMA_OFFSET UNITYSDK_OFFSET(0x158FAD10)
#define OGCJGDLHENK_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x158FB230)
#define OGCJGDLHENK_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x158FAF90)
#define OGCJGDLHENK_FPBNHMCLFNH_OFFSET UNITYSDK_OFFSET(0x158FB120)
#define OGCJGDLHENK_GGNILOHOLDF_OFFSET UNITYSDK_OFFSET(0x158FAC50)
#define OGCJGDLHENK_JKCNGDFDDNG_OFFSET UNITYSDK_OFFSET(0x158FAB10)
#define OGCJGDLHENK_KAFCCIMNKBL_OFFSET UNITYSDK_OFFSET(0x158FB240)
#define OGCJGDLHENK_MPLLCDLAGIH_OFFSET UNITYSDK_OFFSET(0x158FAFF0)
#define OGCJGDLHENK_NPGPBAIGMFA_OFFSET UNITYSDK_OFFSET(0x158FAE40)
#define OGCJGDLHENK__CTOR_OFFSET UNITYSDK_OFFSET(0x158FB1D0)

inline static constexpr unsigned int OGCJGDLHENK_TypeDefinitionIndex = 85430;

class OGCJGDLHENK : public ::LENEBEEBFEJ
{
public:
	// static const ::System::String* PKANBENAEPB; // 0x0
	::System::Boolean EDEOCJAKBJA; // 0xA8
	::System::Boolean JGDPKJFFGEG; // 0xA9
	::System::Byte _padding0[0x2];
	::System::UInt32 PKEKLBIJKDC; // 0xAC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCJGDLHENK__CTOR_OFFSET))(this);
	}

	::System::Void JKCNGDFDDNG(::JMOBEEGOAEP* LHKIGDAKEPK)
	{
		return ((::System::Void(*)(::PVOID, ::JMOBEEGOAEP*))((::PBYTE)hIl2Cpp + OGCJGDLHENK_JKCNGDFDDNG_OFFSET))(this, LHKIGDAKEPK);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCJGDLHENK_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCJGDLHENK_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void KAFCCIMNKBL(::JMOBEEGOAEP* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::JMOBEEGOAEP*))((::PBYTE)hIl2Cpp + OGCJGDLHENK_KAFCCIMNKBL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AHHAGGHMEMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCJGDLHENK_AHHAGGHMEMA_OFFSET))(this);
	}

	::System::Void GGNILOHOLDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCJGDLHENK_GGNILOHOLDF_OFFSET))(this);
	}

	::System::Void MPLLCDLAGIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCJGDLHENK_MPLLCDLAGIH_OFFSET))(this);
	}

	::System::Void FPBNHMCLFNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCJGDLHENK_FPBNHMCLFNH_OFFSET))(this);
	}

	static ::System::Void NPGPBAIGMFA(::System::Boolean NPIADMFPOPE)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OGCJGDLHENK_NPGPBAIGMFA_OFFSET))(NPIADMFPOPE);
	}
};
