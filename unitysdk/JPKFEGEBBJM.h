#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHJBGANJNAL.h"

class CFMKOBIEJFA;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define JPKFEGEBBJM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1C97BB30)
#define JPKFEGEBBJM_BJKFFJKDPEG_OFFSET UNITYSDK_OFFSET(0x1C97B440)
#define JPKFEGEBBJM_DIJPGCOONMK_OFFSET UNITYSDK_OFFSET(0x1C97AD80)
#define JPKFEGEBBJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C97AC50)
#define JPKFEGEBBJM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1C97B510)
#define JPKFEGEBBJM_GGPBHJFPMPN_OFFSET UNITYSDK_OFFSET(0x1C97B680)
#define JPKFEGEBBJM_HLEEJDPIKFE_OFFSET UNITYSDK_OFFSET(0x1C97AE20)
#define JPKFEGEBBJM_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1C97AE10)
#define JPKFEGEBBJM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1C97A750)
#define JPKFEGEBBJM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C97AD30)
#define JPKFEGEBBJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C97ACE0)

inline static constexpr unsigned int JPKFEGEBBJM_TypeDefinitionIndex = 41998;

class JPKFEGEBBJM : public ::FHJBGANJNAL
{
public:
	::CFMKOBIEJFA* LPGHOEFALFJ; // 0x28
	::System::String* AOGKHANEBOO; // 0x30
	::System::String* BLOIJBIHJAL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKFEGEBBJM__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 JJEAPGJFNDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPKFEGEBBJM__CTOR_1_OFFSET))(this, JJEAPGJFNDF);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_TOSTRING_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_DISPOSE_OFFSET))(this);
	}

	::System::Single DIJPGCOONMK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_DIJPGCOONMK_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_LHNHHEDFPIK_OFFSET))(this);
	}

	static ::JPKFEGEBBJM* HLEEJDPIKFE(::System::Int32 JJEAPGJFNDF)
	{
		return ((::JPKFEGEBBJM*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_HLEEJDPIKFE_OFFSET))(JJEAPGJFNDF);
	}

	static ::JPKFEGEBBJM* BJKFFJKDPEG(::JPKFEGEBBJM* LOCDIBAHAGG, ::System::Int32 OBLNGECJNME)
	{
		return ((::JPKFEGEBBJM*(*)(::JPKFEGEBBJM*, ::System::Int32))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_BJKFFJKDPEG_OFFSET))(LOCDIBAHAGG, OBLNGECJNME);
	}

	static ::JPKFEGEBBJM* FCMCFAJKCED(::System::Int32 JJEAPGJFNDF)
	{
		return ((::JPKFEGEBBJM*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_FCMCFAJKCED_OFFSET))(JJEAPGJFNDF);
	}

	static ::JPKFEGEBBJM* GGPBHJFPMPN(::System::Int32 JJEAPGJFNDF)
	{
		return ((::JPKFEGEBBJM*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_GGPBHJFPMPN_OFFSET))(JJEAPGJFNDF);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_BAFJFFOCDAC_OFFSET))(this);
	}
};
