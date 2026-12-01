#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKMNBLIPHGA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FJJKLDJJGHE_EHGLIFACIEL_OFFSET UNITYSDK_OFFSET(0x15743400)
#define FJJKLDJJGHE_GADFGHDEFDF_OFFSET UNITYSDK_OFFSET(0x15743410)
#define FJJKLDJJGHE_HHHAOFCCEMH_OFFSET UNITYSDK_OFFSET(0x15743470)
#define FJJKLDJJGHE_LAGILNOPBJB_OFFSET UNITYSDK_OFFSET(0x157434F0)
#define FJJKLDJJGHE__CTOR_OFFSET UNITYSDK_OFFSET(0x157433D0)

inline static constexpr unsigned int FJJKLDJJGHE_TypeDefinitionIndex = 95993;

class FJJKLDJJGHE : public ::System::Object
{
public:
	::MKMNBLIPHGA* PKBJEBDFPLN; // 0x10
	::System::Boolean CJMAAENJGEH; // 0x18
	::System::Boolean CFFALFLPGKJ; // 0x19
	::System::Boolean HHNLGPHHEIP; // 0x1A
	::System::Byte _padding0[0x1];
	::System::Int32 JJDLAGDKAFE; // 0x1C
	::System::Int32 IGALNNOHNOK; // 0x20

	::System::Void _ctor(::System::Int32 JJDLAGDKAFE, ::System::Int32 IGALNNOHNOK, ::System::Boolean KHMMOMHIFIM, ::System::Boolean CHHFLBIPLHF, ::System::Boolean FJIHFIGNJKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FJJKLDJJGHE__CTOR_OFFSET))(this, JJDLAGDKAFE, IGALNNOHNOK, KHMMOMHIFIM, CHHFLBIPLHF, FJIHFIGNJKK);
	}

	::System::Boolean EHGLIFACIEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJKLDJJGHE_EHGLIFACIEL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GADFGHDEFDF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJKLDJJGHE_GADFGHDEFDF_OFFSET))(this);
	}

	::MKMNBLIPHGA* HHHAOFCCEMH()
	{
		return ((::MKMNBLIPHGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJKLDJJGHE_HHHAOFCCEMH_OFFSET))(this);
	}

	::System::Boolean LAGILNOPBJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJKLDJJGHE_LAGILNOPBJB_OFFSET))(this);
	}
};
