#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18AD7F50)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18AD7F90)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETBLOCKSELECTIONS_B__91_0_OFFSET UNITYSDK_OFFSET(0x18AD8280)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETCONFIRMEDSELECTIONS_B__89_0_OFFSET UNITYSDK_OFFSET(0x18AD8250)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETCONFIRMEDSELECTIONS_B__90_0_OFFSET UNITYSDK_OFFSET(0x18AD8260)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETMULTISELECTEDOTHERTEAM_B__87_0_OFFSET UNITYSDK_OFFSET(0x18AD8100)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETMULTISELECTEDUNSELECTABLE_B__86_0_OFFSET UNITYSDK_OFFSET(0x18AD8050)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETMULTISELECTED_B__85_0_OFFSET UNITYSDK_OFFSET(0x18AD7FA0)
#define MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETPREEMPTIBLEOTHERTEAM_B__88_0_OFFSET UNITYSDK_OFFSET(0x18AD81A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleSelectPageContext___c_TypeDefinitionIndex = 87167;

	class UIRoleSelectPageContext___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__88_0()
		{
			return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475B0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475B8);
		}
		static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__91_0()
		{
			return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475C0);
		}
		static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__86_0()
		{
			return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475C8);
		}
		static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__89_0()
		{
			return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475D0);
		}
		static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__87_0()
		{
			return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475D8);
		}
		static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__85_0()
		{
			return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475E0);
		}
		static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__90_0()
		{
			return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleSelectPageContext___c_TypeDefinitionIndex)->GetStaticField(0x475E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SetMultiSelected_b__85_0(::OMAEGAOCBAK* i)
		{
			return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETMULTISELECTED_B__85_0_OFFSET))(this, i);
		}

		::System::Int32 _SetMultiSelectedUnselectable_b__86_0(::OMAEGAOCBAK* i)
		{
			return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETMULTISELECTEDUNSELECTABLE_B__86_0_OFFSET))(this, i);
		}

		::System::Int32 _SetMultiSelectedOtherTeam_b__87_0(::OMAEGAOCBAK* i)
		{
			return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETMULTISELECTEDOTHERTEAM_B__87_0_OFFSET))(this, i);
		}

		::System::Int32 _SetPreemptibleOtherTeam_b__88_0(::OMAEGAOCBAK* i)
		{
			return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETPREEMPTIBLEOTHERTEAM_B__88_0_OFFSET))(this, i);
		}

		::System::Int32 _SetConfirmedSelections_b__89_0(::System::Int32 i)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETCONFIRMEDSELECTIONS_B__89_0_OFFSET))(this, i);
		}

		::System::Int32 _SetConfirmedSelections_b__90_0(::OMAEGAOCBAK* i)
		{
			return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETCONFIRMEDSELECTIONS_B__90_0_OFFSET))(this, i);
		}

		::System::Int32 _SetBlockSelections_b__91_0(::OMAEGAOCBAK* i)
		{
			return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESELECTPAGECONTEXT___C__SETBLOCKSELECTIONS_B__91_0_OFFSET))(this, i);
		}
	};
}
