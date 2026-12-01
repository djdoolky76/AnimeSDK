#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFKLLNMHNFH;
class GKNELKCCEDF;
class HCKEPFJOLJB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EBNLFGGAMJN_DCHJJIDEKKP_OFFSET UNITYSDK_OFFSET(0x146714D0)
#define EBNLFGGAMJN_HAOJENMFGNA_OFFSET UNITYSDK_OFFSET(0x14671580)
#define EBNLFGGAMJN_JKLFKHDNPDN_OFFSET UNITYSDK_OFFSET(0x14671300)
#define EBNLFGGAMJN_NJGHGGENPNP_OFFSET UNITYSDK_OFFSET(0x146716F0)
#define EBNLFGGAMJN_OBAPFCDAMKO_OFFSET UNITYSDK_OFFSET(0x14671250)

inline static constexpr unsigned int EBNLFGGAMJN_TypeDefinitionIndex = 88029;

class EBNLFGGAMJN : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Int32>* OBAPFCDAMKO(::GKNELKCCEDF* IODCCOPCPNA)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::GKNELKCCEDF*))((::PBYTE)hIl2Cpp + EBNLFGGAMJN_OBAPFCDAMKO_OFFSET))(IODCCOPCPNA);
	}

	static ::System::Collections::Generic::List_1<::System::Boolean>* JKLFKHDNPDN(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::System::Boolean>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + EBNLFGGAMJN_JKLFKHDNPDN_OFFSET))(LCEPGOEFNCI);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* DCHJJIDEKKP(::HCKEPFJOLJB* DGLDDFLFJIE)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::HCKEPFJOLJB*))((::PBYTE)hIl2Cpp + EBNLFGGAMJN_DCHJJIDEKKP_OFFSET))(DGLDDFLFJIE);
	}

	static ::System::Int32 HAOJENMFGNA(::DFKLLNMHNFH* AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::DFKLLNMHNFH*))((::PBYTE)hIl2Cpp + EBNLFGGAMJN_HAOJENMFGNA_OFFSET))(AFIGEKDGGDN);
	}

	static ::System::Int32 NJGHGGENPNP()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + EBNLFGGAMJN_NJGHGGENPNP_OFFSET))();
	}
};
