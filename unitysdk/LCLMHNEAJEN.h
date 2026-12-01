#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/ECLBGHDMHCO.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/TeamProperty.h"
#include "unitysdk/OKGNCEANJKI.h"

class ABNDKODGIGP;
class FBPFJNBDPEG;
class MJNLAADKGDC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCLMHNEAJEN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x183BBBB0)
#define LCLMHNEAJEN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x183BB800)
#define LCLMHNEAJEN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x183BBB30)
#define LCLMHNEAJEN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x183BB2A0)
#define LCLMHNEAJEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x183BB850)
#define LCLMHNEAJEN__CTOR_OFFSET UNITYSDK_OFFSET(0x183BB8D0)

inline static constexpr unsigned int LCLMHNEAJEN_TypeDefinitionIndex = 52727;

class LCLMHNEAJEN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* NOAHEPLNBOA; // 0x0
	// static const ::System::String* OFHCGMBKMIA; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x7A; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TeamProperty, ::ECLBGHDMHCO>* NPMALHHAIPP; // 0x48
	::FBPFJNBDPEG* DNKGFGEGODL; // 0x50
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MJNLAADKGDC*>*>* DCECNKPPMMO; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* AKGNMOGPOOI; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>*>* LFNEOEGNKNI; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::TeamProperty>* DNAFNJBNPNI; // 0x70
	::GGDFJOBIIIC PPIBLDEGAFB; // 0x78
	::GGDFJOBIIIC CCNOOGKDGCC; // 0x90
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::ABNDKODGIGP*>*>* NBFDBGBMICB; // 0xA8
	::System::Collections::Generic::List_1<::System::Double>* IGDJCAEKDFH; // 0xB0
	::System::Double BFAHMDHJEGL; // 0xB8
	::OKGNCEANJKI AMJBECEECHN; // 0xC0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCLMHNEAJEN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLMHNEAJEN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLMHNEAJEN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLMHNEAJEN_GETCLASSID_OFFSET))(this);
	}

	static ::LCLMHNEAJEN* GNKOMIEMKDG()
	{
		return ((::LCLMHNEAJEN*(*)())((::PBYTE)hIl2Cpp + LCLMHNEAJEN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCLMHNEAJEN_DIOHMLKHOHL_OFFSET))(this);
	}
};
