#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPMBKBFABBL.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
#include "unitysdk/System/ValueTuple_2.h"

class BBGBBECMGGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OEIBMDFCGNG_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1292CE70)
#define OEIBMDFCGNG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1292CCD0)
#define OEIBMDFCGNG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1292CB70)
#define OEIBMDFCGNG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1292CD60)
#define OEIBMDFCGNG_KPJLAHCADFK_OFFSET UNITYSDK_OFFSET(0x1292CFE0)
#define OEIBMDFCGNG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1292CA40)
#define OEIBMDFCGNG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1292CBC0)
#define OEIBMDFCGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1292CC40)

inline static constexpr unsigned int OEIBMDFCGNG_TypeDefinitionIndex = 64062;

class OEIBMDFCGNG : public ::LPMBKBFABBL
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x9B; // 0x0
	::BBGBBECMGGA* NDMNFAPDNJJ; // 0x78
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Single>>* NJIHDALEIFL; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* OELLKDIIMAH; // 0x88
	::BBGBBECMGGA* IFJOBDOPNPF; // 0x90
	::BBGBBECMGGA* LKEADOPPPNM; // 0x98
	::BBGBBECMGGA* CBJFJOJODNJ; // 0xA0
	::System::Boolean CMPECCNIMMG; // 0xA8
	::System::Boolean KPDCNOICDHP; // 0xA9
	::System::Boolean ELFFJMPHLJC; // 0xAA
	::System::Boolean GHNBGPDNONM; // 0xAB
	::System::Boolean ELBPEGGEEEM; // 0xAC
	::System::Boolean LLEAMICMHPD; // 0xAD
	::System::Byte _padding0[0x2];
	::MoleMole::Config::InlevelCameraState DPMCJJPHLAE; // 0xB0
	::System::Single HMDLJFIEILK; // 0xB4
	::MoleMole::Config::InlevelCameraState BJOAAIGKFPH; // 0xB8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEIBMDFCGNG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIBMDFCGNG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIBMDFCGNG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIBMDFCGNG_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIBMDFCGNG_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::OEIBMDFCGNG* GNKOMIEMKDG()
	{
		return ((::OEIBMDFCGNG*(*)())((::PBYTE)hIl2Cpp + OEIBMDFCGNG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIBMDFCGNG_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Void KPJLAHCADFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIBMDFCGNG_KPJLAHCADFK_OFFSET))(this);
	}
};
