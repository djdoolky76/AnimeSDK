#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class MCCKMPCFKFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPONOMKHEIF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1CB51B10)
#define IPONOMKHEIF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1CB51880)
#define IPONOMKHEIF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1CB51A40)
#define IPONOMKHEIF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1CB51950)
#define IPONOMKHEIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB518D0)
#define IPONOMKHEIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB519D0)

inline static constexpr unsigned int IPONOMKHEIF_TypeDefinitionIndex = 83724;

class IPONOMKHEIF : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x21C; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* AGIBCOJLOAJ; // 0x50
	::MCCKMPCFKFA* CIMFLHHPGHD; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPONOMKHEIF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPONOMKHEIF__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPONOMKHEIF_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPONOMKHEIF_ONCLEAN_OFFSET))(this);
	}

	static ::IPONOMKHEIF* GNKOMIEMKDG()
	{
		return ((::IPONOMKHEIF*(*)())((::PBYTE)hIl2Cpp + IPONOMKHEIF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPONOMKHEIF_DIOHMLKHOHL_OFFSET))(this);
	}
};
