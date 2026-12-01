#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OMAEGAOCBAK;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKIPLAAFPCN_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x156131A0)
#define IKIPLAAFPCN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15613250)
#define IKIPLAAFPCN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15613020)
#define IKIPLAAFPCN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15613120)
#define IKIPLAAFPCN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15612FC0)
#define IKIPLAAFPCN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15613070)
#define IKIPLAAFPCN__CTOR_OFFSET UNITYSDK_OFFSET(0x15613110)

inline static constexpr unsigned int IKIPLAAFPCN_TypeDefinitionIndex = 46306;

class IKIPLAAFPCN : public ::ABOAIIFNBEF
{
public:
	static ::System::String** StaticGet_KALFCCOHLDL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IKIPLAAFPCN_TypeDefinitionIndex)->GetStaticField(0x39CC0);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0xDA; // 0x0
	::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* BDFAJNJBHBA; // 0x48
	::System::Action* OEPBHHFHKLE; // 0x50
	::System::Action* AKJKGFFFCMD; // 0x58
	::UnityEngine::Vector3 JGLHPFBLDJF; // 0x60
	::System::Boolean GELKCOFPIKM; // 0x6C
	::System::Boolean BOLMBIIKADB; // 0x6D

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKIPLAAFPCN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIPLAAFPCN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIPLAAFPCN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIPLAAFPCN_GETCLASSID_OFFSET))(this);
	}

	static ::IKIPLAAFPCN* GNKOMIEMKDG()
	{
		return ((::IKIPLAAFPCN*(*)())((::PBYTE)hIl2Cpp + IKIPLAAFPCN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIPLAAFPCN_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIPLAAFPCN_DIOHMLKHOHL_OFFSET))(this);
	}
};
