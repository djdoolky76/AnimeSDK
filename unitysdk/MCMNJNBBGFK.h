#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class CFMCCOJOOPF;
class JPGDFNNLEFK;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCMNJNBBGFK_DBOOPDOHOEK_OFFSET UNITYSDK_OFFSET(0x15F459C0)
#define MCMNJNBBGFK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15F45930)
#define MCMNJNBBGFK_FLGLECNIJFE_OFFSET UNITYSDK_OFFSET(0x15F45810)
#define MCMNJNBBGFK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15F45490)
#define MCMNJNBBGFK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15F456A0)
#define MCMNJNBBGFK_LAPPECLPOJM_OFFSET UNITYSDK_OFFSET(0x15F45650)
#define MCMNJNBBGFK_MODEDKJGAMG_OFFSET UNITYSDK_OFFSET(0x15F45A80)
#define MCMNJNBBGFK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15F45380)
#define MCMNJNBBGFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F454E0)
#define MCMNJNBBGFK__CTOR_OFFSET UNITYSDK_OFFSET(0x15F45560)

inline static constexpr unsigned int MCMNJNBBGFK_TypeDefinitionIndex = 73316;

class MCMNJNBBGFK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE8; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::JPGDFNNLEFK*>* FPHBNMFPPHA; // 0x48
	::System::Collections::Generic::List_1<::CFMCCOJOOPF*>* FHGLDNNLNPH; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCMNJNBBGFK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMNJNBBGFK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMNJNBBGFK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMNJNBBGFK_GETCLASSID_OFFSET))(this);
	}

	::System::Object* LAPPECLPOJM()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMNJNBBGFK_LAPPECLPOJM_OFFSET))(this);
	}

	static ::MCMNJNBBGFK* GNKOMIEMKDG()
	{
		return ((::MCMNJNBBGFK*(*)())((::PBYTE)hIl2Cpp + MCMNJNBBGFK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean FLGLECNIJFE(::System::String* EFHKFMPPAIG, ::JPGDFNNLEFK*& ODLNPKLEJEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::JPGDFNNLEFK*&))((::PBYTE)hIl2Cpp + MCMNJNBBGFK_FLGLECNIJFE_OFFSET))(this, EFHKFMPPAIG, ODLNPKLEJEJ);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMNJNBBGFK_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void DBOOPDOHOEK(::System::String* EFHKFMPPAIG, ::JPGDFNNLEFK* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::JPGDFNNLEFK*))((::PBYTE)hIl2Cpp + MCMNJNBBGFK_DBOOPDOHOEK_OFFSET))(this, EFHKFMPPAIG, ODLNPKLEJEJ);
	}

	::System::Void MODEDKJGAMG(::System::String* EFHKFMPPAIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MCMNJNBBGFK_MODEDKJGAMG_OFFSET))(this, EFHKFMPPAIG);
	}
};
