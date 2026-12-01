#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOJAECPODC;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C00B1A0)
#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C00B1E0)
#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__GETSORTEDSTAGES_B__58_0_OFFSET UNITYSDK_OFFSET(0x1C00B200)
#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__GETSORTEDSTAGES_B__58_1_OFFSET UNITYSDK_OFFSET(0x1C00B210)
#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__TRYSHOWSUBSIDYCLAIM_B__47_0_OFFSET UNITYSDK_OFFSET(0x1C00B1F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPrepPageController___c_TypeDefinitionIndex = 51964;

	class UIBidKingPrepPageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::INOJAECPODC*>** StaticGet___9__58_1()
		{
			return (::System::Comparison_1<::INOJAECPODC*>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x3BE00);
		}
		static ::System::Action_1<::System::Int32>** StaticGet___9__47_0()
		{
			return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x3BE08);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x3BE10);
		}
		static ::System::Predicate_1<::INOJAECPODC*>** StaticGet___9__58_0()
		{
			return (::System::Predicate_1<::INOJAECPODC*>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x3BE18);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _TryShowSubsidyClaim_b__47_0(::System::Int32 retcode)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__TRYSHOWSUBSIDYCLAIM_B__47_0_OFFSET))(this, retcode);
		}

		::System::Boolean _GetSortedStages_b__58_0(::INOJAECPODC* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::INOJAECPODC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__GETSORTEDSTAGES_B__58_0_OFFSET))(this, item);
		}

		::System::Int32 _GetSortedStages_b__58_1(::INOJAECPODC* a, ::INOJAECPODC* b)
		{
			return ((::System::Int32(*)(::PVOID, ::INOJAECPODC*, ::INOJAECPODC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__GETSORTEDSTAGES_B__58_1_OFFSET))(this, a, b);
		}
	};
}
