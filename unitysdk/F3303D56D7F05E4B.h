#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

class B56F0FFFC8AFCAB4;
class F01115D6C1FC17DE;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define F3303D56D7F05E4B_A1DDBCF7EB5CB5CE_OFFSET UNITYSDK_OFFSET(0xC25D050)
#define F3303D56D7F05E4B_A85049930D2054BC_OFFSET UNITYSDK_OFFSET(0xC25DE40)
#define F3303D56D7F05E4B_A8A333FCD4831FC1_OFFSET UNITYSDK_OFFSET(0xC25EDA0)
#define F3303D56D7F05E4B_ACE8CC66D91CC990_OFFSET UNITYSDK_OFFSET(0xC25E500)
#define F3303D56D7F05E4B_B30386B083FD84C0_OFFSET UNITYSDK_OFFSET(0xC25E7A0)
#define F3303D56D7F05E4B_B450965998115F8E_OFFSET UNITYSDK_OFFSET(0xC25EC40)
#define F3303D56D7F05E4B_B674C76F6BD6F073_OFFSET UNITYSDK_OFFSET(0xC25D600)
#define F3303D56D7F05E4B_B7AADD4E1903A1FB_OFFSET UNITYSDK_OFFSET(0xC25EFE0)
#define F3303D56D7F05E4B_B7D71694CEAD05C7_OFFSET UNITYSDK_OFFSET(0xC25D3B0)
#define F3303D56D7F05E4B_B80898AACF768242_OFFSET UNITYSDK_OFFSET(0xC25CC10)
#define F3303D56D7F05E4B_BA4E5A3CBF75BDA8_OFFSET UNITYSDK_OFFSET(0xC25CDB0)
#define F3303D56D7F05E4B_E21AEB4AB79D78EB_OFFSET UNITYSDK_OFFSET(0xC25E0F0)
#define F3303D56D7F05E4B_E680AE366CEA2317_OFFSET UNITYSDK_OFFSET(0xC25DD30)
#define F3303D56D7F05E4B_EC25BCB913D6D665_OFFSET UNITYSDK_OFFSET(0xC25EB10)
#define F3303D56D7F05E4B_FEB915578152C7F7_OFFSET UNITYSDK_OFFSET(0xC25CD00)
#define F3303D56D7F05E4B__CCTOR_OFFSET UNITYSDK_OFFSET(0xC25D560)
#define F3303D56D7F05E4B__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FB6D0)

inline static constexpr unsigned int F3303D56D7F05E4B_TypeDefinitionIndex = 12071;

class F3303D56D7F05E4B : public ::System::Object
{
public:
	static ::System::Action_3<::UnityEngine::Vector3, ::UnityEngine::Bounds, ::System::Object*>** StaticGet_EAABC65F4DD5CF0D()
	{
		return (::System::Action_3<::UnityEngine::Vector3, ::UnityEngine::Bounds, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(F3303D56D7F05E4B_TypeDefinitionIndex)->GetStaticField(0xEF90, 2);
	}
	// static const ::System::Single A1E67D4148BBAA43; // 0x0
	// static const ::System::Single A7527743B029A3BA; // 0x0
	// static const ::System::Single E7DF8B71209DF17E; // 0x0
	// static const ::System::Single E08BA3ACC86D38D9; // 0x0
	::System::Collections::Generic::List_1<::F01115D6C1FC17DE*>* E4389AEE0EEEF674; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::System::ValueTuple_3<::System::Int64, ::System::Int64, ::System::Int64>>* ADACA1CE7C9BF298; // 0x18
	::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>* AEAC0E3CAC1D6E3C; // 0x20
	::System::Collections::Generic::List_1<::System::Int64>* E2D89A69A9388D75; // 0x28
	::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>* AF16E6C03FD128E4; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A9758225E6809FA1; // 0x38
	::System::Collections::Generic::List_1<::System::Int64>* FB6ABF6CD2652DFC; // 0x40
	::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>* EC74FB9A47352BF1; // 0x48
	::B56F0FFFC8AFCAB4* E94045ED90AE404A; // 0x50
	::System::Collections::Generic::Dictionary_2<::F01115D6C1FC17DE*, ::System::Int64>* B23E8C169BCA9D01; // 0x58
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* A7B1241E245FED40; // 0x60
	::miHoYo::HYG::UGC::Region::RegionId A7DB8B4E4C7ED9B2; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3303D56D7F05E4B__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B__CTOR_OFFSET))(this);
	}

	::System::Void B80898AACF768242()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_B80898AACF768242_OFFSET))(this);
	}

	::System::Void FEB915578152C7F7(::B56F0FFFC8AFCAB4* F0F6F3F0541E783C)
	{
		return ((::System::Void(*)(::PVOID, ::B56F0FFFC8AFCAB4*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_FEB915578152C7F7_OFFSET))(this, F0F6F3F0541E783C);
	}

	::System::Void A1DDBCF7EB5CB5CE(::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>* B2E605B6031ACACB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_A1DDBCF7EB5CB5CE_OFFSET))(this, B2E605B6031ACACB);
	}

	::System::Void B7D71694CEAD05C7(::B56F0FFFC8AFCAB4* F0F6F3F0541E783C)
	{
		return ((::System::Void(*)(::PVOID, ::B56F0FFFC8AFCAB4*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_B7D71694CEAD05C7_OFFSET))(this, F0F6F3F0541E783C);
	}

	::System::Void B674C76F6BD6F073()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_B674C76F6BD6F073_OFFSET))(this);
	}

	::System::Void B450965998115F8E(::UnityEngine::Bounds BDC534C06BEF2902)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_B450965998115F8E_OFFSET))(this, BDC534C06BEF2902);
	}

	::System::Void BA4E5A3CBF75BDA8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_BA4E5A3CBF75BDA8_OFFSET))(this);
	}

	::System::Boolean E680AE366CEA2317()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_E680AE366CEA2317_OFFSET))(this);
	}

	::System::Void EC25BCB913D6D665()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_EC25BCB913D6D665_OFFSET))(this);
	}

	::System::Void A8A333FCD4831FC1(::UnityEngine::Bounds BDC534C06BEF2902, ::miHoYo::HYG::UGC::Region::RegionManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::miHoYo::HYG::UGC::Region::RegionManager*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_A8A333FCD4831FC1_OFFSET))(this, BDC534C06BEF2902, E2A7541B53137C75);
	}

	::System::Void ACE8CC66D91CC990(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* B2E605B6031ACACB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_ACE8CC66D91CC990_OFFSET))(this, B2E605B6031ACACB);
	}

	static ::System::Void A85049930D2054BC(::System::Single& F8DA866D1E94BFE1, ::System::Single& A82BC8174FACC9E1, ::System::Single& B874776F7AE08CF9, ::System::Single& A8B303859C7E5E6F)
	{
		return ((::System::Void(*)(::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_A85049930D2054BC_OFFSET))(F8DA866D1E94BFE1, A82BC8174FACC9E1, B874776F7AE08CF9, A8B303859C7E5E6F);
	}

	::System::Void B30386B083FD84C0(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* B2E605B6031ACACB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_B30386B083FD84C0_OFFSET))(this, B2E605B6031ACACB);
	}

	::System::Void B7AADD4E1903A1FB(::miHoYo::HYG::UGC::Region::RegionId E0269E5F9E9BECF6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_B7AADD4E1903A1FB_OFFSET))(this, E0269E5F9E9BECF6);
	}

	::System::Void E21AEB4AB79D78EB(::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>* B2E605B6031ACACB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_E21AEB4AB79D78EB_OFFSET))(this, B2E605B6031ACACB);
	}
};
