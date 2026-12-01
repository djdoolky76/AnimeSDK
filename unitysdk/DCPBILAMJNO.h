#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBFKKJOEHDM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/PFIDLLMCACG.h"

class PAAPMMPEIFN;
class POIHEHFMKKA;
namespace System { class Object; }
namespace System { class String; }

#define DCPBILAMJNO_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x762240)
#define DCPBILAMJNO_CDPBEFOLAJG_OFFSET UNITYSDK_OFFSET(0x761FA0)
#define DCPBILAMJNO_DHADIGMAMFB_OFFSET UNITYSDK_OFFSET(0x762230)
#define DCPBILAMJNO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7621B0)
#define DCPBILAMJNO_EQUALS_OFFSET UNITYSDK_OFFSET(0x762090)
#define DCPBILAMJNO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7621C0)
#define DCPBILAMJNO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x762360)
#define DCPBILAMJNO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7622E0)
#define DCPBILAMJNO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x762220)
#define DCPBILAMJNO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1325EE30)
#define DCPBILAMJNO__CTOR_OFFSET UNITYSDK_OFFSET(0x761F70)

inline static constexpr unsigned int DCPBILAMJNO_TypeDefinitionIndex = 65113;

struct alignas(8) DCPBILAMJNO
{
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_DHGKLNAOICI()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(DCPBILAMJNO_TypeDefinitionIndex)->GetStaticField(0x3D7E0);
	}
	::PAAPMMPEIFN* LFEJAEJCJFI; // 0x10
	::PBFKKJOEHDM HDHCJMOGCJC; // 0x18

	::System::Void _ctor(::PBFKKJOEHDM& MKDOGHPOEFH, ::PAAPMMPEIFN* KOGIIJCOMKF)
	{
		return ((::System::Void(*)(::PVOID, ::PBFKKJOEHDM&, ::PAAPMMPEIFN*))((::PBYTE)hIl2Cpp + DCPBILAMJNO__CTOR_OFFSET))(this, MKDOGHPOEFH, KOGIIJCOMKF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCPBILAMJNO__CCTOR_OFFSET))();
	}

	::PFIDLLMCACG CDPBEFOLAJG()
	{
		return ((::PFIDLLMCACG(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPBILAMJNO_CDPBEFOLAJG_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::DCPBILAMJNO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DCPBILAMJNO))((::PBYTE)hIl2Cpp + DCPBILAMJNO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DCPBILAMJNO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPBILAMJNO_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPBILAMJNO_TOSTRING_OFFSET))(this);
	}

	::System::Boolean DHADIGMAMFB(::PBFKKJOEHDM& GCLJODKBKFC, ::POIHEHFMKKA*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::PBFKKJOEHDM&, ::POIHEHFMKKA*&))((::PBYTE)hIl2Cpp + DCPBILAMJNO_DHADIGMAMFB_OFFSET))(this, GCLJODKBKFC, BNAKMKLJMJN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPBILAMJNO_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPBILAMJNO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DCPBILAMJNO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
