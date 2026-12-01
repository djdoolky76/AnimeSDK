#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/PECBPPJDNGD.h"
#include "unitysdk/System/ValueTuple_2.h"

class GOMPAAMECPL;
class IKJOGOFJAGI;
class PBDGMAOPHOL;
namespace MoleMole { class MonoSceneFindWayObject; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJMABCHPCLH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1CE87660)
#define AJMABCHPCLH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1CE873E0)
#define AJMABCHPCLH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1CE876F0)
#define AJMABCHPCLH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1CE87040)
#define AJMABCHPCLH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE87430)
#define AJMABCHPCLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE874B0)

inline static constexpr unsigned int AJMABCHPCLH_TypeDefinitionIndex = 84274;

class AJMABCHPCLH : public ::ABOAIIFNBEF
{
public:
	static ::System::Int32* StaticGet_DKKAEMOHFMM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AJMABCHPCLH_TypeDefinitionIndex)->GetStaticField(0xDA20);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0xD7; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IKJOGOFJAGI*>* LHJENPMLMBE; // 0x48
	::System::Collections::Generic::List_1<::PBDGMAOPHOL*>* LDGOPAFIDFO; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>* DAPFKDBGOEC; // 0x58
	::System::Collections::Generic::List_1<::PECBPPJDNGD>* GHIIBFMLPDF; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MonoSceneFindWayObject*>* ANEOEGAMGPN; // 0x68
	::GOMPAAMECPL* AHNHKFNLBHF; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJMABCHPCLH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMABCHPCLH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMABCHPCLH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMABCHPCLH_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMABCHPCLH_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::AJMABCHPCLH* GNKOMIEMKDG()
	{
		return ((::AJMABCHPCLH*(*)())((::PBYTE)hIl2Cpp + AJMABCHPCLH_GNKOMIEMKDG_OFFSET))();
	}
};
