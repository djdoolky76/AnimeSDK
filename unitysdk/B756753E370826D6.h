#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F915E23C12A027CE.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/DateTime.h"

namespace Proto { class AccumulateOnlineTimeNotify; }
namespace Proto { class PingRsp; }
namespace System { class Object; }
namespace System { class String; }

#define B756753E370826D6_A062BBE608B1DCA6_OFFSET UNITYSDK_OFFSET(0xA9F12E0)
#define B756753E370826D6_A0B54F046E7FC099_OFFSET UNITYSDK_OFFSET(0xA9EFCB0)
#define B756753E370826D6_A736EED3AE1DC863_OFFSET UNITYSDK_OFFSET(0xA9F08A0)
#define B756753E370826D6_B25594A7FCF79FB6_OFFSET UNITYSDK_OFFSET(0xA9EFD70)
#define B756753E370826D6_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xA9EF690)
#define B756753E370826D6_B5374A20D0543063_OFFSET UNITYSDK_OFFSET(0xA9EF890)
#define B756753E370826D6_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xA9F1130)
#define B756753E370826D6_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA9EFE60)
#define B756753E370826D6_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xA9F1120)
#define B756753E370826D6_E1A05B45C4B835E6_OFFSET UNITYSDK_OFFSET(0xA9EF4D0)
#define B756753E370826D6_E34CB4BC1BA1404A_OFFSET UNITYSDK_OFFSET(0xA9F0F80)
#define B756753E370826D6_E5B5F96E8DB93D74_OFFSET UNITYSDK_OFFSET(0xA9F11D0)
#define B756753E370826D6_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xA9F0290)
#define B756753E370826D6_E8CB83D95F0B268C_OFFSET UNITYSDK_OFFSET(0xA9F06A0)
#define B756753E370826D6_ED490240FE5E9A6F_OFFSET UNITYSDK_OFFSET(0xA9EF4E0)
#define B756753E370826D6_EE4666170DFE0E3C_OFFSET UNITYSDK_OFFSET(0xA9F0C00)
#define B756753E370826D6_EFFA0953808F4158_OFFSET UNITYSDK_OFFSET(0xA9F12D0)
#define B756753E370826D6_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xA9F14F0)
#define B756753E370826D6_F3F4DC4C1653D4AB_OFFSET UNITYSDK_OFFSET(0xA9EF6A0)
#define B756753E370826D6_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xA9EFB20)
#define B756753E370826D6_F7F6E200F9C2E5CB_OFFSET UNITYSDK_OFFSET(0xA9F0D90)
#define B756753E370826D6_F882EF0D2068C347_OFFSET UNITYSDK_OFFSET(0xA9EF5D0)
#define B756753E370826D6_F98BB3017FBD37B0_OFFSET UNITYSDK_OFFSET(0xA9F0CA0)
#define B756753E370826D6_FD94DBB3454F72D2_OFFSET UNITYSDK_OFFSET(0xA9EFB30)
#define B756753E370826D6__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9EF740)
#define B756753E370826D6__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F12C0)

inline static constexpr unsigned int B756753E370826D6_TypeDefinitionIndex = 516;

class B756753E370826D6 : public ::F915E23C12A027CE
{
public:
	static ::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::String*>>** StaticGet_BBDC7C75A01E7585()
	{
		return (::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(B756753E370826D6_TypeDefinitionIndex)->GetStaticField(0xADE0, 2);
	}
	static ::System::TimeSpan* StaticGet_AC3E01E238D7CB51()
	{
		return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(B756753E370826D6_TypeDefinitionIndex)->GetStaticField(0x7810, 1);
	}
	static ::System::Boolean* StaticGet_F29CAA6E82FF7023()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B756753E370826D6_TypeDefinitionIndex)->GetStaticField(0x7818, 1);
	}
	static ::System::Boolean* StaticGet_E8FEAF0DE43D5AE8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B756753E370826D6_TypeDefinitionIndex)->GetStaticField(0x7819, 1);
	}
	static ::System::Single* StaticGet_A7FC8FAF4AF192AA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B756753E370826D6_TypeDefinitionIndex)->GetStaticField(0x781C, 1);
	}
	static ::System::Int32* StaticGet_F0D3B0F49871DAB6()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B756753E370826D6_TypeDefinitionIndex)->GetStaticField(0x7820, 1);
	}
	::System::UInt32 ADAB463374279AF9; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B756753E370826D6__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6__CTOR_OFFSET))(this);
	}

	::System::DateTime E1A05B45C4B835E6()
	{
		return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_E1A05B45C4B835E6_OFFSET))(this);
	}

	::System::UInt64 ED490240FE5E9A6F()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_ED490240FE5E9A6F_OFFSET))(this);
	}

	::System::Double F882EF0D2068C347()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_F882EF0D2068C347_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_B3F5649F905807A0_OFFSET))(this);
	}

	::System::UInt32 F3F4DC4C1653D4AB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_F3F4DC4C1653D4AB_OFFSET))(this);
	}

	static ::System::Double B5374A20D0543063(::System::Boolean EAD381797FE6FE6D)
	{
		return ((::System::Double(*)(::System::Boolean))((::PBYTE)hIl2Cpp + B756753E370826D6_B5374A20D0543063_OFFSET))(EAD381797FE6FE6D);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_F4A8E14353BCAA90_OFFSET))(this);
	}

	static ::System::Void FD94DBB3454F72D2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B756753E370826D6_FD94DBB3454F72D2_OFFSET))();
	}

	static ::System::Void A0B54F046E7FC099()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B756753E370826D6_A0B54F046E7FC099_OFFSET))();
	}

	::System::UInt64 B25594A7FCF79FB6()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_B25594A7FCF79FB6_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void E8CB83D95F0B268C(::Proto::PingRsp* E11CCC92377E83F3)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PingRsp*))((::PBYTE)hIl2Cpp + B756753E370826D6_E8CB83D95F0B268C_OFFSET))(this, E11CCC92377E83F3);
	}

	::System::UInt64 EE4666170DFE0E3C()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_EE4666170DFE0E3C_OFFSET))(this);
	}

	::System::UInt64 F98BB3017FBD37B0()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_F98BB3017FBD37B0_OFFSET))(this);
	}

	static ::System::Void F7F6E200F9C2E5CB(::Proto::AccumulateOnlineTimeNotify* ADA7A1269526E295)
	{
		return ((::System::Void(*)(::Proto::AccumulateOnlineTimeNotify*))((::PBYTE)hIl2Cpp + B756753E370826D6_F7F6E200F9C2E5CB_OFFSET))(ADA7A1269526E295);
	}

	static ::System::Void E34CB4BC1BA1404A(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + B756753E370826D6_E34CB4BC1BA1404A_OFFSET))(E6305A864FEE47A4);
	}

	static ::System::Void A736EED3AE1DC863()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B756753E370826D6_A736EED3AE1DC863_OFFSET))();
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_BC952E73840312CE_OFFSET))(this);
	}

	::System::UInt64 E5B5F96E8DB93D74()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_E5B5F96E8DB93D74_OFFSET))(this);
	}

	::System::DateTime EFFA0953808F4158()
	{
		return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + B756753E370826D6_EFFA0953808F4158_OFFSET))(this);
	}

	static ::System::String* A062BBE608B1DCA6()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + B756753E370826D6_A062BBE608B1DCA6_OFFSET))();
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B756753E370826D6_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}
};
