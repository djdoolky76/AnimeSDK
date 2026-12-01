#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LIFBEIJKKLJ;
class NEMPLPKIJPB;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BA305C0)
#define MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA30600)
#define MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__REFRESHREWARDPOINTS_B__29_0_OFFSET UNITYSDK_OFFSET(0x1BA30660)
#define MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__REFRESHRIGHTLISTFORCURRENTTAB_B__28_0_OFFSET UNITYSDK_OFFSET(0x1BA30610)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooMicroWebEventPageController___c_TypeDefinitionIndex = 94558;

	class UIBangbooMicroWebEventPageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::NEMPLPKIJPB*>** StaticGet___9__28_0()
		{
			return (::System::Comparison_1<::NEMPLPKIJPB*>**)Il2CppClass::FromTypeDefinitionIndex(UIBangbooMicroWebEventPageController___c_TypeDefinitionIndex)->GetStaticField(0x49A90);
		}
		static ::System::Comparison_1<::LIFBEIJKKLJ*>** StaticGet___9__29_0()
		{
			return (::System::Comparison_1<::LIFBEIJKKLJ*>**)Il2CppClass::FromTypeDefinitionIndex(UIBangbooMicroWebEventPageController___c_TypeDefinitionIndex)->GetStaticField(0x49A98);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBangbooMicroWebEventPageController___c_TypeDefinitionIndex)->GetStaticField(0x49AA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshRightListForCurrentTab_b__28_0(::NEMPLPKIJPB* a, ::NEMPLPKIJPB* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NEMPLPKIJPB*, ::NEMPLPKIJPB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__REFRESHRIGHTLISTFORCURRENTTAB_B__28_0_OFFSET))(this, a, b);
		}

		::System::Int32 _RefreshRewardPoints_b__29_0(::LIFBEIJKKLJ* a, ::LIFBEIJKKLJ* b)
		{
			return ((::System::Int32(*)(::PVOID, ::LIFBEIJKKLJ*, ::LIFBEIJKKLJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER___C__REFRESHREWARDPOINTS_B__29_0_OFFSET))(this, a, b);
		}
	};
}
