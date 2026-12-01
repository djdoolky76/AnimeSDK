#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::GalGame { class MainCityChatRandomChoiceDisplayItem; }
namespace MoleMole::GalGame { class MainCityChatTransitionDisplayItem; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Linq { template <typename T1, typename T2> class IGrouping_2; }

#define EIOFHEBFEPL___C_ACAOPFNALKK_OFFSET UNITYSDK_OFFSET(0x154C6EC0)
#define EIOFHEBFEPL___C_JMLNGCFJJJL_OFFSET UNITYSDK_OFFSET(0x154C6E60)
#define EIOFHEBFEPL___C_OIEGIMIMECK_OFFSET UNITYSDK_OFFSET(0x154C6ED0)
#define EIOFHEBFEPL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x154C6E10)
#define EIOFHEBFEPL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x154C6E50)

inline static constexpr unsigned int EIOFHEBFEPL___c_TypeDefinitionIndex = 43199;

class EIOFHEBFEPL___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem*>** StaticGet___9__2_2()
	{
		return (::System::Func_2<::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem*>**)Il2CppClass::FromTypeDefinitionIndex(EIOFHEBFEPL___c_TypeDefinitionIndex)->GetStaticField(0x462C0);
	}
	static ::System::Func_2<::System::Linq::IGrouping_2<::System::Int32, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>*, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>** StaticGet___9__2_1()
	{
		return (::System::Func_2<::System::Linq::IGrouping_2<::System::Int32, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>*, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>**)Il2CppClass::FromTypeDefinitionIndex(EIOFHEBFEPL___c_TypeDefinitionIndex)->GetStaticField(0x462C8);
	}
	static ::System::Func_2<::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*, ::System::Int32>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EIOFHEBFEPL___c_TypeDefinitionIndex)->GetStaticField(0x462D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EIOFHEBFEPL___c_TypeDefinitionIndex)->GetStaticField(0x462D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIOFHEBFEPL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOFHEBFEPL___C__CTOR_OFFSET))(this);
	}

	::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem* JMLNGCFJJJL(::System::Linq::IGrouping_2<::System::Int32, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>* JCACBMCIHFB)
	{
		return ((::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*(*)(::PVOID, ::System::Linq::IGrouping_2<::System::Int32, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>*))((::PBYTE)hIl2Cpp + EIOFHEBFEPL___C_JMLNGCFJJJL_OFFSET))(this, JCACBMCIHFB);
	}

	::MoleMole::GalGame::MainCityChatTransitionDisplayItem* ACAOPFNALKK(::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem* HAALPMAKMPI)
	{
		return ((::MoleMole::GalGame::MainCityChatTransitionDisplayItem*(*)(::PVOID, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*))((::PBYTE)hIl2Cpp + EIOFHEBFEPL___C_ACAOPFNALKK_OFFSET))(this, HAALPMAKMPI);
	}

	::System::Int32 OIEGIMIMECK(::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*))((::PBYTE)hIl2Cpp + EIOFHEBFEPL___C_OIEGIMIMECK_OFFSET))(this, NLIGAOIEMNM);
	}
};
