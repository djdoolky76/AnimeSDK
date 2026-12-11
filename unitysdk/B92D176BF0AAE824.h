#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Material; }

#define B92D176BF0AAE824_A1602F7FC64C89D2_OFFSET UNITYSDK_OFFSET(0x875BE60)
#define B92D176BF0AAE824_A812A432B2EE7FD2_OFFSET UNITYSDK_OFFSET(0x875BCA0)
#define B92D176BF0AAE824_AB22AC2BDB618914_OFFSET UNITYSDK_OFFSET(0x875BA80)
#define B92D176BF0AAE824_B1C972195CE8A8B7_OFFSET UNITYSDK_OFFSET(0x875B410)
#define B92D176BF0AAE824_B9BAF6F1F7B446D8_OFFSET UNITYSDK_OFFSET(0x875BBB0)
#define B92D176BF0AAE824_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x875C0D0)
#define B92D176BF0AAE824_EC5B7684FF6F17F1_OFFSET UNITYSDK_OFFSET(0x875B920)
#define B92D176BF0AAE824_F145077453EF0EB5_OFFSET UNITYSDK_OFFSET(0x875B260)
#define B92D176BF0AAE824_FDB18CB7F102E382_OFFSET UNITYSDK_OFFSET(0x875B5F0)
#define B92D176BF0AAE824__CCTOR_OFFSET UNITYSDK_OFFSET(0x875B400)
#define B92D176BF0AAE824__CTOR_OFFSET UNITYSDK_OFFSET(0x875BBC0)

inline static constexpr unsigned int B92D176BF0AAE824_TypeDefinitionIndex = 19200;

class B92D176BF0AAE824 : public ::System::Object
{
public:
	static ::UnityEngine::Color* StaticGet_E9FF223F6618853E()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(B92D176BF0AAE824_TypeDefinitionIndex)->GetStaticField(0x5658, 1);
	}
	// static const ::System::String* BACFE72FF6FA7BB5; // 0x0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* F0ED6D26E933F0AD; // 0x10
	::UnityEngine::Material* B589EA4F31644C38; // 0x18
	::UnityEngine::Color E2A06EC8D01AC2CE; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B92D176BF0AAE824__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B92D176BF0AAE824__CTOR_OFFSET))(this);
	}

	::UnityEngine::Material* F145077453EF0EB5()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_F145077453EF0EB5_OFFSET))(this);
	}

	::System::Void B1C972195CE8A8B7(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_B1C972195CE8A8B7_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void FDB18CB7F102E382(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>* B50CAEA32C62C0B0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_FDB18CB7F102E382_OFFSET))(this, B50CAEA32C62C0B0);
	}

	::System::Void EC5B7684FF6F17F1(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_EC5B7684FF6F17F1_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void AB22AC2BDB618914()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_AB22AC2BDB618914_OFFSET))(this);
	}

	::UnityEngine::Color B9BAF6F1F7B446D8()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_B9BAF6F1F7B446D8_OFFSET))(this);
	}

	::System::Void A812A432B2EE7FD2(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_A812A432B2EE7FD2_OFFSET))(this, E82EDB15B6C516A7);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void A1602F7FC64C89D2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B92D176BF0AAE824_A1602F7FC64C89D2_OFFSET))(this);
	}
};
