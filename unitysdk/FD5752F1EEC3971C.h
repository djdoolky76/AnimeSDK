#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AF61E264D21C264C.h"
#include "unitysdk/BD765E2DA31429F7.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FB/HashTable64_1.h"
#include "unitysdk/miHoYo/HYG/Load/AssetLocation.h"
#include "unitysdk/ACF2B890BA5833FD.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace Google::FlatBuffers { template <typename T> class MemoryMappedFlatBuffer_1; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FD5752F1EEC3971C_A797E2C9B982A386_OFFSET UNITYSDK_OFFSET(0x7D14CB0)
#define FD5752F1EEC3971C_AE8C135E5C1576BC_OFFSET UNITYSDK_OFFSET(0x7D16420)
#define FD5752F1EEC3971C_B089FE3B1DF9E12F_OFFSET UNITYSDK_OFFSET(0x7D16200)
#define FD5752F1EEC3971C_B31D9F11CDA7A5FB_OFFSET UNITYSDK_OFFSET(0x7D15540)
#define FD5752F1EEC3971C_B8551F83840F4728_OFFSET UNITYSDK_OFFSET(0x7D16290)
#define FD5752F1EEC3971C_BEA9D9F2CEBECBF3_1_OFFSET UNITYSDK_OFFSET(0x7D153D0)
#define FD5752F1EEC3971C_BEA9D9F2CEBECBF3_2_OFFSET UNITYSDK_OFFSET(0x7D14B80)
#define FD5752F1EEC3971C_BEA9D9F2CEBECBF3_OFFSET UNITYSDK_OFFSET(0x7D149A0)
#define FD5752F1EEC3971C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x7D15C30)
#define FD5752F1EEC3971C_E1942187874B9BB5_OFFSET UNITYSDK_OFFSET(0x7D16260)
#define FD5752F1EEC3971C_E9F6D4B378965DDF_OFFSET UNITYSDK_OFFSET(0x7D15DC0)
#define FD5752F1EEC3971C_EB6E2F3EA102862A_OFFSET UNITYSDK_OFFSET(0x7D16230)
#define FD5752F1EEC3971C_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0x7D157B0)
#define FD5752F1EEC3971C_F385FA57741DACB1_OFFSET UNITYSDK_OFFSET(0x7D15300)
#define FD5752F1EEC3971C_F4DECFEF162E11E8_OFFSET UNITYSDK_OFFSET(0x7D14A60)
#define FD5752F1EEC3971C_FE809F44F4F31AB9_OFFSET UNITYSDK_OFFSET(0x7D15670)
#define FD5752F1EEC3971C_FE9382A35F9AACDA_OFFSET UNITYSDK_OFFSET(0x7D14CE0)
#define FD5752F1EEC3971C_FE95F9513E640999_OFFSET UNITYSDK_OFFSET(0x7D15030)
#define FD5752F1EEC3971C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D16140)

inline static constexpr unsigned int FD5752F1EEC3971C_TypeDefinitionIndex = 38826;

class FD5752F1EEC3971C : public ::System::Object
{
public:
	static ::Google::FlatBuffers::MemoryMappedFlatBuffer_1<::AF61E264D21C264C>** StaticGet_ABD2E887F5932174()
	{
		return (::Google::FlatBuffers::MemoryMappedFlatBuffer_1<::AF61E264D21C264C>**)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0xC5A8, 2);
	}
	static ::miHoYo::HYG::FB::HashTable64_1<::BD765E2DA31429F7>* StaticGet_F38F221449D0937A()
	{
		return (::miHoYo::HYG::FB::HashTable64_1<::BD765E2DA31429F7>*)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0xC5B0, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_ACE1C4DF1E443D48()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0xC5C0, 2);
	}
	static ::AF61E264D21C264C* StaticGet_F74CAA39F6EA7F50()
	{
		return (::AF61E264D21C264C*)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0xC5C8, 2);
	}
	static ::System::Int32* StaticGet_B1BE183A193FBAF2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0x7E40, 1);
	}
	static ::System::Int32* StaticGet_F224A35CCDCBFA30()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0x7E44, 1);
	}
	static ::System::Boolean* StaticGet_F8DFA45C326FC760()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0x7E48, 1);
	}
	static ::System::Boolean* StaticGet_A0E0BEDB544611C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FD5752F1EEC3971C_TypeDefinitionIndex)->GetStaticField(0x7E49, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD5752F1EEC3971C__CCTOR_OFFSET))();
	}

	static ::System::String* BEA9D9F2CEBECBF3(::System::UInt32 E971AD207B9D20D2)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_BEA9D9F2CEBECBF3_OFFSET))(E971AD207B9D20D2);
	}

	static ::System::Boolean A797E2C9B982A386()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_A797E2C9B982A386_OFFSET))();
	}

	static ::System::Void FE9382A35F9AACDA(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* B6B8EF3135C80336)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_FE9382A35F9AACDA_OFFSET))(B6B8EF3135C80336);
	}

	static ::ACF2B890BA5833FD FE95F9513E640999(::System::Type* F001312809ED3B48, ::System::String* F3750C4E81B54C2E)
	{
		return ((::ACF2B890BA5833FD(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_FE95F9513E640999_OFFSET))(F001312809ED3B48, F3750C4E81B54C2E);
	}

	static ::System::String* BEA9D9F2CEBECBF3_1(::BD765E2DA31429F7 AB86B43DFE29D347)
	{
		return ((::System::String*(*)(::BD765E2DA31429F7))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_BEA9D9F2CEBECBF3_1_OFFSET))(AB86B43DFE29D347);
	}

	static ::System::Collections::Generic::IEnumerable_1<::BD765E2DA31429F7>* B31D9F11CDA7A5FB(::BD765E2DA31429F7 AB86B43DFE29D347)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::BD765E2DA31429F7>*(*)(::BD765E2DA31429F7))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_B31D9F11CDA7A5FB_OFFSET))(AB86B43DFE29D347);
	}

	static ::miHoYo::HYG::NPath FE809F44F4F31AB9(::System::Boolean B895A14F66607291)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_FE809F44F4F31AB9_OFFSET))(B895A14F66607291);
	}

	static ::System::Void F3708DAC0B866F65(::System::Boolean B895A14F66607291)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_F3708DAC0B866F65_OFFSET))(B895A14F66607291);
	}

	static ::System::Void B089FE3B1DF9E12F(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_B089FE3B1DF9E12F_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void EB6E2F3EA102862A(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_EB6E2F3EA102862A_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_E01ABC239F0E88C1_OFFSET))();
	}

	static ::System::String* BEA9D9F2CEBECBF3_2(::miHoYo::HYG::Load::AssetLocation B0245D0B3C71F0A1)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Load::AssetLocation))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_BEA9D9F2CEBECBF3_2_OFFSET))(B0245D0B3C71F0A1);
	}

	static ::System::Boolean E1942187874B9BB5()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_E1942187874B9BB5_OFFSET))();
	}

	static ::BD765E2DA31429F7 F385FA57741DACB1(::System::UInt64 F3E12B45CF932216)
	{
		return ((::BD765E2DA31429F7(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_F385FA57741DACB1_OFFSET))(F3E12B45CF932216);
	}

	static ::miHoYo::HYG::Load::AssetLocation F4DECFEF162E11E8(::System::UInt32 E971AD207B9D20D2)
	{
		return ((::miHoYo::HYG::Load::AssetLocation(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_F4DECFEF162E11E8_OFFSET))(E971AD207B9D20D2);
	}

	static ::System::Boolean B8551F83840F4728(::System::UInt64 F3E12B45CF932216)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_B8551F83840F4728_OFFSET))(F3E12B45CF932216);
	}

	static ::System::Void AE8C135E5C1576BC(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* B6B8EF3135C80336)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_AE8C135E5C1576BC_OFFSET))(B6B8EF3135C80336);
	}

	static ::System::Void E9F6D4B378965DDF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD5752F1EEC3971C_E9F6D4B378965DDF_OFFSET))();
	}
};
