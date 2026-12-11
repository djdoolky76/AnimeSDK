#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector2Int.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class A2938A40260C58E9;
class PlaneTagSelector;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG::UGC { class VolumeData; }
namespace miHoYo::HYG::Zone { class ZoneData; }

#define B4BB30412F57D498_E94400D7AB1C8C0F_A65D47F513AC42AA_OFFSET UNITYSDK_OFFSET(0xB879B00)
#define B4BB30412F57D498_E94400D7AB1C8C0F_B7A38A0C7826C8FA_OFFSET UNITYSDK_OFFSET(0xB879B30)
#define B4BB30412F57D498_E94400D7AB1C8C0F_B98A60FF9E283462_OFFSET UNITYSDK_OFFSET(0xB8799E0)
#define B4BB30412F57D498_E94400D7AB1C8C0F_BC7005BDE633B2D1_OFFSET UNITYSDK_OFFSET(0xB879D10)
#define B4BB30412F57D498_E94400D7AB1C8C0F_E2ED274135A4D58A_OFFSET UNITYSDK_OFFSET(0xB879A00)
#define B4BB30412F57D498_E94400D7AB1C8C0F_F0CFFE64DC5D3697_OFFSET UNITYSDK_OFFSET(0xB8799C0)
#define B4BB30412F57D498_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB879970)
#define B4BB30412F57D498_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB8799B0)

inline static constexpr unsigned int B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex = 9176;

class B4BB30412F57D498_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::miHoYo::HYG::AbstractPlaneData*>** StaticGet_B583001C800CC60F()
	{
		return (::System::Comparison_1<::miHoYo::HYG::AbstractPlaneData*>**)Il2CppClass::FromTypeDefinitionIndex(B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB20, 2);
	}
	static ::B4BB30412F57D498_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B4BB30412F57D498_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB28, 2);
	}
	static ::System::Comparison_1<::A2938A40260C58E9*>** StaticGet_A8CADA71413DA3F3()
	{
		return (::System::Comparison_1<::A2938A40260C58E9*>**)Il2CppClass::FromTypeDefinitionIndex(B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB30, 2);
	}
	static ::System::Comparison_1<::PVector2Int>** StaticGet_BBD5B113274BC25F()
	{
		return (::System::Comparison_1<::PVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB38, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::Zone::ZoneData*, ::System::UInt32>** StaticGet_BC5C23A36738CF17()
	{
		return (::System::Func_2<::miHoYo::HYG::Zone::ZoneData*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB40, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::UGC::VolumeData*, ::System::UInt32>** StaticGet_BA4DC40B8DDFE658()
	{
		return (::System::Func_2<::miHoYo::HYG::UGC::VolumeData*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB48, 2);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::PlaneTagSelector*>>** StaticGet_BA3373B596AF2D24()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::PlaneTagSelector*>>**)Il2CppClass::FromTypeDefinitionIndex(B4BB30412F57D498_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB50, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 F0CFFE64DC5D3697(::miHoYo::HYG::Zone::ZoneData* E195662459BB85EA)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Zone::ZoneData*))((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F_F0CFFE64DC5D3697_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 B98A60FF9E283462(::miHoYo::HYG::UGC::VolumeData* E195662459BB85EA)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::UGC::VolumeData*))((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F_B98A60FF9E283462_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 E2ED274135A4D58A(::A2938A40260C58E9* AFCA99D64D1661F2, ::A2938A40260C58E9* F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::A2938A40260C58E9*, ::A2938A40260C58E9*))((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F_E2ED274135A4D58A_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	::System::Int32 A65D47F513AC42AA(::PVector2Int AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::PVector2Int, ::PVector2Int))((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F_A65D47F513AC42AA_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	::System::Int32 B7A38A0C7826C8FA(::miHoYo::HYG::AbstractPlaneData* AFCA99D64D1661F2, ::miHoYo::HYG::AbstractPlaneData* F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F_B7A38A0C7826C8FA_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	::System::Int32 BC7005BDE633B2D1(::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::PlaneTagSelector*> AFCA99D64D1661F2, ::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::PlaneTagSelector*> F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::PlaneTagSelector*>, ::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::PlaneTagSelector*>))((::PBYTE)hIl2Cpp + B4BB30412F57D498_E94400D7AB1C8C0F_BC7005BDE633B2D1_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
