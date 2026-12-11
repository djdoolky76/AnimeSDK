#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TickEntry.h"

class E053B50E0853C1D4;
class E4DC1615CC658CFC;
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define F12D0EB236E83391_F4D20263FB2AC1FF_OFFSET UNITYSDK_OFFSET(0xC0809E0)
#define F12D0EB236E83391__CCTOR_OFFSET UNITYSDK_OFFSET(0xC080A70)
#define F12D0EB236E83391__CTOR_OFFSET UNITYSDK_OFFSET(0xC0853B0)

inline static constexpr unsigned int F12D0EB236E83391_TypeDefinitionIndex = 11418;

class F12D0EB236E83391 : public ::System::Object
{
public:
	static ::E053B50E0853C1D4** StaticGet_BC37C0552ED1DFA5()
	{
		return (::E053B50E0853C1D4**)Il2CppClass::FromTypeDefinitionIndex(F12D0EB236E83391_TypeDefinitionIndex)->GetStaticField(0xECD8, 2);
	}
	static ::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::TickEntry, ::System::Collections::Generic::IEnumerable_1<::E4DC1615CC658CFC*>*>** StaticGet_E4FF52212CB015B2()
	{
		return (::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::TickEntry, ::System::Collections::Generic::IEnumerable_1<::E4DC1615CC658CFC*>*>**)Il2CppClass::FromTypeDefinitionIndex(F12D0EB236E83391_TypeDefinitionIndex)->GetStaticField(0xECE0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F12D0EB236E83391__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F12D0EB236E83391__CTOR_OFFSET))(this);
	}

	static ::E053B50E0853C1D4* F4D20263FB2AC1FF()
	{
		return ((::E053B50E0853C1D4*(*)())((::PBYTE)hIl2Cpp + F12D0EB236E83391_F4D20263FB2AC1FF_OFFSET))();
	}
};
