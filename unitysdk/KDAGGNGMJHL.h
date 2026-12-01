#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/RuntimePolygonBound.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDAGGNGMJHL_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x18F34B00)
#define KDAGGNGMJHL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18F34BF0)
#define KDAGGNGMJHL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18F34A20)
#define KDAGGNGMJHL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18F34B70)
#define KDAGGNGMJHL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18F349D0)
#define KDAGGNGMJHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F34A70)
#define KDAGGNGMJHL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F34AF0)

inline static constexpr unsigned int KDAGGNGMJHL_TypeDefinitionIndex = 46934;

class KDAGGNGMJHL : public ::ABOAIIFNBEF
{
public:
	static ::System::Boolean* StaticGet_DJAMLGHMFLD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KDAGGNGMJHL_TypeDefinitionIndex)->GetStaticField(0xB3A0);
	}
	static ::System::Boolean* StaticGet_PGCNCCDIGOB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KDAGGNGMJHL_TypeDefinitionIndex)->GetStaticField(0xB3A1);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0xC5; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ABEPIGFLLJC; // 0x48
	::System::String* OMEOABGJECN; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* IJCIEJLMCPM; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDAGGNGMJHL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAGGNGMJHL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAGGNGMJHL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAGGNGMJHL_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::String* JHFJMNHIBDO, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* DCDAEDBCLHE, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* DBBPPCDPPEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + KDAGGNGMJHL_CBKLEJCBEGL_OFFSET))(this, JHFJMNHIBDO, DCDAEDBCLHE, DBBPPCDPPEC);
	}

	static ::KDAGGNGMJHL* GNKOMIEMKDG()
	{
		return ((::KDAGGNGMJHL*(*)())((::PBYTE)hIl2Cpp + KDAGGNGMJHL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAGGNGMJHL_DIOHMLKHOHL_OFFSET))(this);
	}
};
