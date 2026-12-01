#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPosition; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO___C_DEMDNADLBHM_OFFSET UNITYSDK_OFFSET(0x13E55590)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E55540)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13E55580)

namespace MoleMole
{
	inline static constexpr unsigned int UserLocalDataItem_CECCEFFGIMO___c_TypeDefinitionIndex = 46279;

	class UserLocalDataItem_CECCEFFGIMO___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::System::Object*>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UserLocalDataItem_CECCEFFGIMO___c_TypeDefinitionIndex)->GetStaticField(0x451C0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UserLocalDataItem_CECCEFFGIMO___c_TypeDefinitionIndex)->GetStaticField(0x451C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO___C__CTOR_OFFSET))(this);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* DEMDNADLBHM(::System::Int32 GJAIDBBKNBF)
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO___C_DEMDNADLBHM_OFFSET))(this, GJAIDBBKNBF);
		}
	};
}
