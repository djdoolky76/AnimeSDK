#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class ScreenPlayer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define MFNGLAJLHHK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1268E9B0)
#define MFNGLAJLHHK_DOJBNPPFAII_OFFSET UNITYSDK_OFFSET(0x1268E920)
#define MFNGLAJLHHK_ENJCGJLHIGO_OFFSET UNITYSDK_OFFSET(0x1268E8F0)
#define MFNGLAJLHHK_GBCKEFOBONO_OFFSET UNITYSDK_OFFSET(0x1268E900)
#define MFNGLAJLHHK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1268E810)
#define MFNGLAJLHHK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1268E930)
#define MFNGLAJLHHK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1268E5E0)
#define MFNGLAJLHHK_PEHDOOOIFDN_OFFSET UNITYSDK_OFFSET(0x1268E910)
#define MFNGLAJLHHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1268E860)
#define MFNGLAJLHHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1268E8E0)

inline static constexpr unsigned int MFNGLAJLHHK_TypeDefinitionIndex = 73930;

class MFNGLAJLHHK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>*>* KKPCKFEICHA; // 0x48
	::System::String* DHHFGDAHADN; // 0x50
	::UnityEngine::Renderer* _KOFJGHNJLFI_k__BackingField; // 0x58
	::System::Boolean _FHAOCGOKOJH_k__BackingField; // 0x60
	::System::Byte _padding0[0x3];
	::System::UInt32 BACLILOPCCD; // 0x64

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFNGLAJLHHK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNGLAJLHHK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNGLAJLHHK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNGLAJLHHK_GETCLASSID_OFFSET))(this);
	}

	::UnityEngine::Renderer* ENJCGJLHIGO()
	{
		return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNGLAJLHHK_ENJCGJLHIGO_OFFSET))(this);
	}

	::System::Boolean GBCKEFOBONO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNGLAJLHHK_GBCKEFOBONO_OFFSET))(this);
	}

	::System::Void PEHDOOOIFDN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MFNGLAJLHHK_PEHDOOOIFDN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DOJBNPPFAII(::UnityEngine::Renderer* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MFNGLAJLHHK_DOJBNPPFAII_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::MFNGLAJLHHK* GNKOMIEMKDG()
	{
		return ((::MFNGLAJLHHK*(*)())((::PBYTE)hIl2Cpp + MFNGLAJLHHK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNGLAJLHHK_DIOHMLKHOHL_OFFSET))(this);
	}
};
