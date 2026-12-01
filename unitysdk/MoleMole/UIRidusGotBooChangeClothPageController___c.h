#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJIOBPEICHC.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class JHACEELEEJN;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A058980)
#define MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0589C0)
#define MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__GETSCOREBUFFRATIO_B__60_0_OFFSET UNITYSDK_OFFSET(0x1A058A00)
#define MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__SHOWTAB_B__38_0_OFFSET UNITYSDK_OFFSET(0x1A0589D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooChangeClothPageController___c_TypeDefinitionIndex = 48400;

	class UIRidusGotBooChangeClothPageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooChangeClothPageController___c_TypeDefinitionIndex)->GetStaticField(0x55270);
		}
		static ::System::Predicate_1<::JHACEELEEJN*>** StaticGet___9__38_0()
		{
			return (::System::Predicate_1<::JHACEELEEJN*>**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooChangeClothPageController___c_TypeDefinitionIndex)->GetStaticField(0x55278);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::JJIOBPEICHC, ::System::Int32>, ::System::Int32>** StaticGet___9__60_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::JJIOBPEICHC, ::System::Int32>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooChangeClothPageController___c_TypeDefinitionIndex)->GetStaticField(0x55280);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ShowTab_b__38_0(::JHACEELEEJN* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::JHACEELEEJN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__SHOWTAB_B__38_0_OFFSET))(this, x);
		}

		::System::Int32 _GetScoreBuffRatio_b__60_0(::System::Collections::Generic::KeyValuePair_2<::JJIOBPEICHC, ::System::Int32> x)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::JJIOBPEICHC, ::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOCHANGECLOTHPAGECONTROLLER___C__GETSCOREBUFFRATIO_B__60_0_OFFSET))(this, x);
		}
	};
}
