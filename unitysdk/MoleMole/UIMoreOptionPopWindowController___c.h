#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C79DD70)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C79DDB0)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__INITADDFRIENDBTN_B__29_1_OFFSET UNITYSDK_OFFSET(0x1C79DDE0)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__INITCHECKDETAILBTN_B__30_1_OFFSET UNITYSDK_OFFSET(0x1C79DE50)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__INITCHECKDETAILBTN_B__30_2_OFFSET UNITYSDK_OFFSET(0x1C79E050)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__OPENCOLLECTIONCABINETPAGE_B__28_1_OFFSET UNITYSDK_OFFSET(0x1C79DDD0)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__OPENPHOTOWALLPAGE_B__26_1_OFFSET UNITYSDK_OFFSET(0x1C79DDC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMoreOptionPopWindowController___c_TypeDefinitionIndex = 90930;

	class UIMoreOptionPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::BMDBNIIMFNL*>** StaticGet___9__30_1()
		{
			return (::System::Action_1<::BMDBNIIMFNL*>**)Il2CppClass::FromTypeDefinitionIndex(UIMoreOptionPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C180);
		}
		static ::System::Action_1<::System::Int32>** StaticGet___9__30_2()
		{
			return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIMoreOptionPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C188);
		}
		static ::System::Action** StaticGet___9__29_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIMoreOptionPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C190);
		}
		static ::System::Action_1<::System::Int32>** StaticGet___9__28_1()
		{
			return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIMoreOptionPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C198);
		}
		static ::System::Action_1<::System::Int32>** StaticGet___9__26_1()
		{
			return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIMoreOptionPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C1A0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIMoreOptionPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C1A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OpenPhotowallPage_b__26_1(::System::Int32 _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__OPENPHOTOWALLPAGE_B__26_1_OFFSET))(this, _);
		}

		::System::Void _OpenCollectionCabinetPage_b__28_1(::System::Int32 _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__OPENCOLLECTIONCABINETPAGE_B__28_1_OFFSET))(this, _);
		}

		::System::Void _InitAddFriendBtn_b__29_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__INITADDFRIENDBTN_B__29_1_OFFSET))(this);
		}

		::System::Void _InitCheckDetailBtn_b__30_1(::BMDBNIIMFNL* info)
		{
			return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__INITCHECKDETAILBTN_B__30_1_OFFSET))(this, info);
		}

		::System::Void _InitCheckDetailBtn_b__30_2(::System::Int32 _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__INITCHECKDETAILBTN_B__30_2_OFFSET))(this, _);
		}
	};
}
