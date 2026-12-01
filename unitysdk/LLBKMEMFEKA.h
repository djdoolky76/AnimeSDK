#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/NameValueSortedArray_1.h"
#include "unitysdk/OGHJDOCJMDK.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FName.h"

#define LLBKMEMFEKA_APIIOAKGHEM_OFFSET UNITYSDK_OFFSET(0x804400)
#define LLBKMEMFEKA_HIGIEHDBLEO_OFFSET UNITYSDK_OFFSET(0x804560)
#define LLBKMEMFEKA_NEOLKFFIOIB_OFFSET UNITYSDK_OFFSET(0x804370)
#define LLBKMEMFEKA_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x466C00)
#define LLBKMEMFEKA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1681E560)
#define LLBKMEMFEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)

inline static constexpr unsigned int LLBKMEMFEKA_TypeDefinitionIndex = 73200;

struct alignas(8) LLBKMEMFEKA
{
	static ::LLBKMEMFEKA* StaticGet_OHKEJAAEFID()
	{
		return (::LLBKMEMFEKA*)Il2CppClass::FromTypeDefinitionIndex(LLBKMEMFEKA_TypeDefinitionIndex)->GetStaticField(0x10340);
	}
	::Foundation::NameValueSortedArray_1<::OGHJDOCJMDK> NPFAPJEKNGL; // 0x10

	::System::Void _ctor(::Foundation::NameValueSortedArray_1<::OGHJDOCJMDK> OLDHAKFIDPP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NameValueSortedArray_1<::OGHJDOCJMDK>))((::PBYTE)hIl2Cpp + LLBKMEMFEKA__CTOR_OFFSET))(this, OLDHAKFIDPP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLBKMEMFEKA__CCTOR_OFFSET))();
	}

	::System::Single NEOLKFFIOIB(::Foundation::Unreal::FName NEMKIJAJPDC, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::PVOID, ::Foundation::Unreal::FName, ::System::Single))((::PBYTE)hIl2Cpp + LLBKMEMFEKA_NEOLKFFIOIB_OFFSET))(this, NEMKIJAJPDC, AAAHGNDPJFJ);
	}

	::System::Void APIIOAKGHEM(::Foundation::Unreal::FName NEMKIJAJPDC, ::System::Single HNKPIJBBEMN, ::System::Boolean IHKGGNNEGFG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LLBKMEMFEKA_APIIOAKGHEM_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN, IHKGGNNEGFG);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBKMEMFEKA_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void HIGIEHDBLEO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLBKMEMFEKA_HIGIEHDBLEO_OFFSET))(this, HNKPIJBBEMN);
	}
};
