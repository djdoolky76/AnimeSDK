#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKCLOCFABJL;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18FAAA50)
#define MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18FAAA90)
#define MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__GETSORTEDQUESTLIST_B__47_0_OFFSET UNITYSDK_OFFSET(0x18FAAAF0)
#define MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__INITSTAGEDATA_B__42_0_OFFSET UNITYSDK_OFFSET(0x18FAAAA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABStageRewardPopWindowController___c_TypeDefinitionIndex = 42956;

	class UIRABStageRewardPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Int32>** StaticGet___9__47_0()
		{
			return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRABStageRewardPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44F00);
		}
		static ::System::Comparison_1<::PKCLOCFABJL*>** StaticGet___9__42_0()
		{
			return (::System::Comparison_1<::PKCLOCFABJL*>**)Il2CppClass::FromTypeDefinitionIndex(UIRABStageRewardPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44F08);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRABStageRewardPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44F10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitStageData_b__42_0(::PKCLOCFABJL* a, ::PKCLOCFABJL* b)
		{
			return ((::System::Int32(*)(::PVOID, ::PKCLOCFABJL*, ::PKCLOCFABJL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__INITSTAGEDATA_B__42_0_OFFSET))(this, a, b);
		}

		::System::Int32 _GetSortedQuestList_b__47_0(::System::Int32 a, ::System::Int32 b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTAGEREWARDPOPWINDOWCONTROLLER___C__GETSORTEDQUESTLIST_B__47_0_OFFSET))(this, a, b);
		}
	};
}
