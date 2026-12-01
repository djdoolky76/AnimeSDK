#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class BBGBBECMGGA;
class GOPJBGINHNO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFPLDBMFEDE_AFGBPENBAFA_OFFSET UNITYSDK_OFFSET(0x15BA89C0)
#define DFPLDBMFEDE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15BA8A50)
#define DFPLDBMFEDE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15BA8650)
#define DFPLDBMFEDE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15BA8830)
#define DFPLDBMFEDE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15BA8000)
#define DFPLDBMFEDE_PGGGGBCKIEH_OFFSET UNITYSDK_OFFSET(0x15BA8110)
#define DFPLDBMFEDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BA86A0)
#define DFPLDBMFEDE__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA8720)

inline static constexpr unsigned int DFPLDBMFEDE_TypeDefinitionIndex = 82206;

class DFPLDBMFEDE : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x44; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GOPJBGINHNO*>*>* OOMAPIHFGFB; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BBGBBECMGGA*>* FJDOHILMNNH; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFPLDBMFEDE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPLDBMFEDE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPLDBMFEDE_ONCLEAN_OFFSET))(this);
	}

	::System::Void PGGGGBCKIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPLDBMFEDE_PGGGGBCKIEH_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPLDBMFEDE_GETCLASSID_OFFSET))(this);
	}

	static ::DFPLDBMFEDE* GNKOMIEMKDG()
	{
		return ((::DFPLDBMFEDE*(*)())((::PBYTE)hIl2Cpp + DFPLDBMFEDE_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void AFGBPENBAFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPLDBMFEDE_AFGBPENBAFA_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPLDBMFEDE_DIOHMLKHOHL_OFFSET))(this);
	}
};
