#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEHJHECAEKN;
class NCBFONBOKOA;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__BUILDITEMDATALIST_B__44_0_OFFSET UNITYSDK_OFFSET(0x1945A7E0)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1945A5D0)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1945A610)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_1_OFFSET UNITYSDK_OFFSET(0x1945A620)
#define MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_2_OFFSET UNITYSDK_OFFSET(0x1945A700)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingResultPopWindowController___c_TypeDefinitionIndex = 40360;

	class UIBidKingResultPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::NCBFONBOKOA*>** StaticGet___9__44_0()
		{
			return (::System::Comparison_1<::NCBFONBOKOA*>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F1E0);
		}
		static ::System::Func_2<::AEHJHECAEKN*, ::System::Int32>** StaticGet___9__6_1()
		{
			return (::System::Func_2<::AEHJHECAEKN*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F1E8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F1F0);
		}
		static ::System::Func_2<::AEHJHECAEKN*, ::System::Int64>** StaticGet___9__6_2()
		{
			return (::System::Func_2<::AEHJHECAEKN*, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F1F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnUIOpen_b__6_1(::AEHJHECAEKN* player)
		{
			return ((::System::Int32(*)(::PVOID, ::AEHJHECAEKN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_1_OFFSET))(this, player);
		}

		::System::Int64 _OnUIOpen_b__6_2(::AEHJHECAEKN* player)
		{
			return ((::System::Int64(*)(::PVOID, ::AEHJHECAEKN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_2_OFFSET))(this, player);
		}

		::System::Int32 _BuildItemDataList_b__44_0(::NCBFONBOKOA* first, ::NCBFONBOKOA* second)
		{
			return ((::System::Int32(*)(::PVOID, ::NCBFONBOKOA*, ::NCBFONBOKOA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGRESULTPOPWINDOWCONTROLLER___C__BUILDITEMDATALIST_B__44_0_OFFSET))(this, first, second);
		}
	};
}
