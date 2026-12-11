#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADF9F77737A0FEAC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AvatarMask; }

#define FD540BEB6CBD502A_BF39F00B7DFEF1FF_OFFSET UNITYSDK_OFFSET(0xD1E50A0)
#define FD540BEB6CBD502A_E5561CDBC48FF552_OFFSET UNITYSDK_OFFSET(0xD1E44B0)
#define FD540BEB6CBD502A_F0B2728210FA1AD8_OFFSET UNITYSDK_OFFSET(0xD1E4930)
#define FD540BEB6CBD502A_F5CEA19C12E818CF_OFFSET UNITYSDK_OFFSET(0xD1E4DB0)
#define FD540BEB6CBD502A_F804C773F5B6D39E_OFFSET UNITYSDK_OFFSET(0xD1E5170)
#define FD540BEB6CBD502A_F8EAF909B7080E39_OFFSET UNITYSDK_OFFSET(0xD1E4600)
#define FD540BEB6CBD502A_F9C300E6DDA4C9C5_OFFSET UNITYSDK_OFFSET(0xD1E4EE0)
#define FD540BEB6CBD502A__CCTOR_OFFSET UNITYSDK_OFFSET(0xD1E5610)
#define FD540BEB6CBD502A__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E5160)

inline static constexpr unsigned int FD540BEB6CBD502A_TypeDefinitionIndex = 17589;

class FD540BEB6CBD502A : public ::System::Object
{
public:
	static ::UnityEngine::AvatarMask** StaticGet_BE639BD2FD71CC24()
	{
		return (::UnityEngine::AvatarMask**)Il2CppClass::FromTypeDefinitionIndex(FD540BEB6CBD502A_TypeDefinitionIndex)->GetStaticField(0x10798, 2);
	}
	static ::UnityEngine::AvatarMask** StaticGet_B2983FA3553403B2()
	{
		return (::UnityEngine::AvatarMask**)Il2CppClass::FromTypeDefinitionIndex(FD540BEB6CBD502A_TypeDefinitionIndex)->GetStaticField(0x107A0, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_EDFB1521587D233B()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FD540BEB6CBD502A_TypeDefinitionIndex)->GetStaticField(0x107A8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::ADF9F77737A0FEAC, ::UnityEngine::AvatarMask*>** StaticGet_F991A27E65B09216()
	{
		return (::System::Collections::Generic::Dictionary_2<::ADF9F77737A0FEAC, ::UnityEngine::AvatarMask*>**)Il2CppClass::FromTypeDefinitionIndex(FD540BEB6CBD502A_TypeDefinitionIndex)->GetStaticField(0x107B0, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_F33F1A022959DF10()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FD540BEB6CBD502A_TypeDefinitionIndex)->GetStaticField(0x107B8, 2);
	}
	// static const ::System::String* FEA130247229EC6C; // 0x0
	// static const ::System::String* B5691971D062F4BE; // 0x0
	// static const ::System::Int32 E84EA9FAAEFB9966 = 0x5; // 0x0
	// static const ::System::Int32 F711F90C7C126C27 = 0x3; // 0x0
	// static const ::System::Int32 AFF5CE4FFFEED089 = 0x4; // 0x0
	// static const ::System::Int32 BEEAE90311E3043E = 0x13; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD540BEB6CBD502A__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD540BEB6CBD502A__CCTOR_OFFSET))();
	}

	static ::UnityEngine::AvatarMask* E5561CDBC48FF552(::ADF9F77737A0FEAC A4976DFCF4542F84)
	{
		return ((::UnityEngine::AvatarMask*(*)(::ADF9F77737A0FEAC))((::PBYTE)hIl2Cpp + FD540BEB6CBD502A_E5561CDBC48FF552_OFFSET))(A4976DFCF4542F84);
	}

	static ::UnityEngine::AvatarMask* F0B2728210FA1AD8(::miHoYo::HYG::MaskOption A2BA30312AD26BE7, ::System::Boolean A3B295F84D49AC5D, ::System::Int32 A568E3AA434E06E5, ::System::Boolean F360CB7418568ADF)
	{
		return ((::UnityEngine::AvatarMask*(*)(::miHoYo::HYG::MaskOption, ::System::Boolean, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FD540BEB6CBD502A_F0B2728210FA1AD8_OFFSET))(A2BA30312AD26BE7, A3B295F84D49AC5D, A568E3AA434E06E5, F360CB7418568ADF);
	}

	static ::System::Void F9C300E6DDA4C9C5(::UnityEngine::AvatarMask* FA69CB9DC0515936, ::miHoYo::HYG::MaskOption A2BA30312AD26BE7)
	{
		return ((::System::Void(*)(::UnityEngine::AvatarMask*, ::miHoYo::HYG::MaskOption))((::PBYTE)hIl2Cpp + FD540BEB6CBD502A_F9C300E6DDA4C9C5_OFFSET))(FA69CB9DC0515936, A2BA30312AD26BE7);
	}

	static ::System::Boolean BF39F00B7DFEF1FF(::miHoYo::HYG::MaskOption F0CA800FEF183053, ::miHoYo::HYG::MaskOption B85943F189C5AAA7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::MaskOption, ::miHoYo::HYG::MaskOption))((::PBYTE)hIl2Cpp + FD540BEB6CBD502A_BF39F00B7DFEF1FF_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7);
	}

	static ::System::Void F5CEA19C12E818CF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD540BEB6CBD502A_F5CEA19C12E818CF_OFFSET))();
	}

	static ::UnityEngine::AvatarMask* F8EAF909B7080E39(::UnityEngine::AvatarMask* EA7DFFDE8620248D)
	{
		return ((::UnityEngine::AvatarMask*(*)(::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + FD540BEB6CBD502A_F8EAF909B7080E39_OFFSET))(EA7DFFDE8620248D);
	}

	static ::Il2CppArray<::System::String*>* F804C773F5B6D39E(::System::String* E212B81C98488A9F, ::System::String* A2135811BC9278BD)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FD540BEB6CBD502A_F804C773F5B6D39E_OFFSET))(E212B81C98488A9F, A2135811BC9278BD);
	}
};
