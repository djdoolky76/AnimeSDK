#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAE0FD6B8E204406.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A34218D9E8E86B28;
class E8E5B599C423B3E1;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_Shovel_ShovelAtom; }

#define BFF489E77B1360BA_A792011BD6433C1C_OFFSET UNITYSDK_OFFSET(0xBB781E0)
#define BFF489E77B1360BA_A8AA186280775B44_OFFSET UNITYSDK_OFFSET(0xBB77FA0)
#define BFF489E77B1360BA_B32734CA74A9C768_OFFSET UNITYSDK_OFFSET(0xBB77E10)
#define BFF489E77B1360BA_B768AE249897F46F_OFFSET UNITYSDK_OFFSET(0xBB77AB0)
#define BFF489E77B1360BA_EB6C03A660F32DFC_OFFSET UNITYSDK_OFFSET(0xBB78120)
#define BFF489E77B1360BA__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB790D0)
#define BFF489E77B1360BA__CTOR_OFFSET UNITYSDK_OFFSET(0xBB78FB0)

inline static constexpr unsigned int BFF489E77B1360BA_TypeDefinitionIndex = 10090;

class BFF489E77B1360BA : public ::AAE0FD6B8E204406
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_E20466E510EAEC43()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(BFF489E77B1360BA_TypeDefinitionIndex)->GetStaticField(0xCF50, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_BA4793156178C167()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(BFF489E77B1360BA_TypeDefinitionIndex)->GetStaticField(0xCF58, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_E8F39AB9E275F7EB()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(BFF489E77B1360BA_TypeDefinitionIndex)->GetStaticField(0xCF60, 2);
	}
	// static const ::System::Single A3A92E4E3A0A660C; // 0x0
	// static const ::System::Single A8DB6094D8ED9F88; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E361C7B2C3232F61; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* AEAB434F5C551292; // 0x38
	::System::Int32 EA7964DD8DBEBCDE; // 0x40

	::System::Void _ctor(::E8E5B599C423B3E1* B57A48BA7F25F541, ::miHoYo::HYG::Entities::Entity E066A3A7FCE3DFA2)
	{
		return ((::System::Void(*)(::PVOID, ::E8E5B599C423B3E1*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BFF489E77B1360BA__CTOR_OFFSET))(this, B57A48BA7F25F541, E066A3A7FCE3DFA2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFF489E77B1360BA__CCTOR_OFFSET))();
	}

	::System::Void B768AE249897F46F(::System::Int32 B5747FB88F003F30, ::System::Int32 FE23D5B41965434A, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BFF489E77B1360BA_B768AE249897F46F_OFFSET))(this, B5747FB88F003F30, FE23D5B41965434A, EA4F97DD668BF1E6);
	}

	::System::Void EB6C03A660F32DFC(::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom* B9794746875DCEA6, ::A34218D9E8E86B28* BB05D173188559F3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom*, ::A34218D9E8E86B28*))((::PBYTE)hIl2Cpp + BFF489E77B1360BA_EB6C03A660F32DFC_OFFSET))(this, B9794746875DCEA6, BB05D173188559F3);
	}

	::System::Void A792011BD6433C1C(::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom* AC11C9F0E8191E8A, ::A34218D9E8E86B28* BB05D173188559F3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom*, ::A34218D9E8E86B28*))((::PBYTE)hIl2Cpp + BFF489E77B1360BA_A792011BD6433C1C_OFFSET))(this, AC11C9F0E8191E8A, BB05D173188559F3);
	}

	static ::UnityEngine::Vector2Int B32734CA74A9C768(::System::Int32 B5747FB88F003F30, ::System::Int32 FE23D5B41965434A, ::System::Single A4F10E832BA30634)
	{
		return ((::UnityEngine::Vector2Int(*)(::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + BFF489E77B1360BA_B32734CA74A9C768_OFFSET))(B5747FB88F003F30, FE23D5B41965434A, A4F10E832BA30634);
	}

	static ::UnityEngine::Vector2Int A8AA186280775B44(::UnityEngine::Vector2Int A9B543FB0CE9D405, ::UnityEngine::Vector2Int A5E0B4C6F2060DE6)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + BFF489E77B1360BA_A8AA186280775B44_OFFSET))(A9B543FB0CE9D405, A5E0B4C6F2060DE6);
	}
};
