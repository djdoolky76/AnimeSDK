#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class NNCMBNONPEK;
namespace MoleMole::Config { class InteractEntry; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICOFMMNOKJH_ABNMBOLIEFA_OFFSET UNITYSDK_OFFSET(0x1481FB20)
#define ICOFMMNOKJH_BGKPMHEAONA_OFFSET UNITYSDK_OFFSET(0x14820220)
#define ICOFMMNOKJH_CABDAMMEMGI_OFFSET UNITYSDK_OFFSET(0x1481FCF0)
#define ICOFMMNOKJH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1481FA90)
#define ICOFMMNOKJH_GBENGIGGOMK_OFFSET UNITYSDK_OFFSET(0x1481FD80)
#define ICOFMMNOKJH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1CF0CB50)
#define ICOFMMNOKJH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14820600)
#define ICOFMMNOKJH_HNLLEKKAJPD_OFFSET UNITYSDK_OFFSET(0x14820450)
#define ICOFMMNOKJH_OCKPNMHNMEG_OFFSET UNITYSDK_OFFSET(0x148205A0)
#define ICOFMMNOKJH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1CF0C9B0)
#define ICOFMMNOKJH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF0CBA0)
#define ICOFMMNOKJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1481F900)

inline static constexpr unsigned int ICOFMMNOKJH_TypeDefinitionIndex = 96622;

class ICOFMMNOKJH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB3; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::UInt32, ::System::Int32>*>*>* JBEGGENDLBL; // 0x48
	::NNCMBNONPEK* NLBLDLDGJCB; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::UInt32, ::System::Int32>*>*>* OCIPFEAEPBG; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* LEKOMHAMKPO; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICOFMMNOKJH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFMMNOKJH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void ABNMBOLIEFA(::System::String* DJJJDAMHBGJ, ::NNCMBNONPEK* MDGNKOIMIDJ, ::System::Boolean EIEFDMOJGBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::NNCMBNONPEK*, ::System::Boolean))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_ABNMBOLIEFA_OFFSET))(this, DJJJDAMHBGJ, MDGNKOIMIDJ, EIEFDMOJGBI);
	}

	::System::Void CABDAMMEMGI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_CABDAMMEMGI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Int32 GBENGIGGOMK(::System::String* DJJJDAMHBGJ, ::System::String* GDNBCIDDGGF, ::System::Int32 KFIEEOAGFOJ, ::NNCMBNONPEK* MDGNKOIMIDJ, ::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::NNCMBNONPEK*, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_GBENGIGGOMK_OFFSET))(this, DJJJDAMHBGJ, GDNBCIDDGGF, KFIEEOAGFOJ, MDGNKOIMIDJ, HFEKEOAHPJP);
	}

	::System::Void BGKPMHEAONA(::System::String* GDNBCIDDGGF, ::System::UInt32 JDJHONKJOHM, ::System::Int32 KFIEEOAGFOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_BGKPMHEAONA_OFFSET))(this, GDNBCIDDGGF, JDJHONKJOHM, KFIEEOAGFOJ);
	}

	::System::Void HNLLEKKAJPD(::System::String* DJJJDAMHBGJ, ::System::Int32 KKPFICJOEBA, ::NNCMBNONPEK* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::NNCMBNONPEK*))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_HNLLEKKAJPD_OFFSET))(this, DJJJDAMHBGJ, KKPFICJOEBA, MDGNKOIMIDJ);
	}

	::System::Boolean OCKPNMHNMEG(::NNCMBNONPEK* KLJAAENFEND)
	{
		return ((::System::Boolean(*)(::PVOID, ::NNCMBNONPEK*))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_OCKPNMHNMEG_OFFSET))(this, KLJAAENFEND);
	}

	static ::ICOFMMNOKJH* GNKOMIEMKDG()
	{
		return ((::ICOFMMNOKJH*(*)())((::PBYTE)hIl2Cpp + ICOFMMNOKJH_GNKOMIEMKDG_OFFSET))();
	}
};
