#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAB9E3A08FD46621.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FixedDye/WearableFixedDyeOwnerKind.h"

class A17C430FE8AAFC7E;
class A5D33371D3B2E44B;
class B06C05D45D3E4FA9;
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define FFF983FAA80996E3_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x8C37400)
#define FFF983FAA80996E3_B8584EC8246947C3_OFFSET UNITYSDK_OFFSET(0x8C37990)
#define FFF983FAA80996E3_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0x8C377B0)
#define FFF983FAA80996E3_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x8C371F0)
#define FFF983FAA80996E3_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0x8C378E0)
#define FFF983FAA80996E3__CTOR_OFFSET UNITYSDK_OFFSET(0x8C379B0)

inline static constexpr unsigned int FFF983FAA80996E3_TypeDefinitionIndex = 2096;

class FFF983FAA80996E3 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BAB9E3A08FD46621>* F0F1E7BD83187938; // 0x10
	::A5D33371D3B2E44B* AAF3BCCA2E68C4FC; // 0x18
	::B06C05D45D3E4FA9* F018D2BB862D3BE3; // 0x20
	::System::Boolean AA4E092D8D816C8D; // 0x28
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::FixedDye::WearableFixedDyeOwnerKind BEC2422306AC38A3; // 0x2C

	::System::Void _ctor(::miHoYo::HYG::FixedDye::WearableFixedDyeOwnerKind E286C0BC70581720)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FixedDye::WearableFixedDyeOwnerKind))((::PBYTE)hIl2Cpp + FFF983FAA80996E3__CTOR_OFFSET))(this, E286C0BC70581720);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFF983FAA80996E3_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void A8B27057BAA3CFC7(::A17C430FE8AAFC7E* F5BA191707AA938F, ::System::Int32 B693250CD6E52B6A)
	{
		return ((::System::Void(*)(::PVOID, ::A17C430FE8AAFC7E*, ::System::Int32))((::PBYTE)hIl2Cpp + FFF983FAA80996E3_A8B27057BAA3CFC7_OFFSET))(this, F5BA191707AA938F, B693250CD6E52B6A);
	}

	::System::Void BA1BA05618137D32(::System::UInt32 F77AA92DDA7ACAD7, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*>* BDF3DA3310BD7E90, ::System::UInt32 BA0E7508F5AEC71C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + FFF983FAA80996E3_BA1BA05618137D32_OFFSET))(this, F77AA92DDA7ACAD7, BDF3DA3310BD7E90, BA0E7508F5AEC71C);
	}

	::System::Void F4F62D854C26653E(::A5D33371D3B2E44B* B785F9C989141342)
	{
		return ((::System::Void(*)(::PVOID, ::A5D33371D3B2E44B*))((::PBYTE)hIl2Cpp + FFF983FAA80996E3_F4F62D854C26653E_OFFSET))(this, B785F9C989141342);
	}

	::System::Boolean B8584EC8246947C3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFF983FAA80996E3_B8584EC8246947C3_OFFSET))(this);
	}
};
