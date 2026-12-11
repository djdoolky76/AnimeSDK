#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define A702E97438F27CE9_A73115B7569ED50C_OFFSET UNITYSDK_OFFSET(0x746D8F0)
#define A702E97438F27CE9_A797E2C9B982A386_OFFSET UNITYSDK_OFFSET(0x746D8C0)
#define A702E97438F27CE9_E114FAC030374780_OFFSET UNITYSDK_OFFSET(0x746D250)
#define A702E97438F27CE9_E38C4329FC855E85_OFFSET UNITYSDK_OFFSET(0x746DDC0)
#define A702E97438F27CE9_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0x746DBA0)
#define A702E97438F27CE9_EA4717553EA5E2BB_OFFSET UNITYSDK_OFFSET(0x746DD10)
#define A702E97438F27CE9_EC64CEFED90C9825_OFFSET UNITYSDK_OFFSET(0x746DBE0)
#define A702E97438F27CE9_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x746D750)
#define A702E97438F27CE9__CCTOR_OFFSET UNITYSDK_OFFSET(0x746DB00)

inline static constexpr unsigned int A702E97438F27CE9_TypeDefinitionIndex = 37533;

class A702E97438F27CE9 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_FF90795A799A2706()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A702E97438F27CE9_TypeDefinitionIndex)->GetStaticField(0x1E1E8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>** StaticGet_A097377ADDCAA184()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A702E97438F27CE9_TypeDefinitionIndex)->GetStaticField(0x1E1F0, 2);
	}
	static ::System::UInt32* StaticGet_EBA05B4072AE480F()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(A702E97438F27CE9_TypeDefinitionIndex)->GetStaticField(0x9738, 1);
	}
	static ::System::Boolean* StaticGet_BC6417495A00E56E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A702E97438F27CE9_TypeDefinitionIndex)->GetStaticField(0x973C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A702E97438F27CE9__CCTOR_OFFSET))();
	}

	static ::System::Void E114FAC030374780(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* B619F75AEEE853EF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + A702E97438F27CE9_E114FAC030374780_OFFSET))(B619F75AEEE853EF);
	}

	static ::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A702E97438F27CE9_F9F7B2FD87445509_OFFSET))();
	}

	static ::System::Boolean A797E2C9B982A386()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A702E97438F27CE9_A797E2C9B982A386_OFFSET))();
	}

	static ::System::Void A73115B7569ED50C(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* BAC7C07379BC0049, ::System::UInt32 A558629AC86B2EC8)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + A702E97438F27CE9_A73115B7569ED50C_OFFSET))(BAC7C07379BC0049, A558629AC86B2EC8);
	}

	static ::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + A702E97438F27CE9_E4389C1B3053126D_OFFSET))();
	}

	static ::System::String* EC64CEFED90C9825(::System::UInt32 A49D34EC4D431153)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A702E97438F27CE9_EC64CEFED90C9825_OFFSET))(A49D34EC4D431153);
	}

	static ::System::UInt32 EA4717553EA5E2BB()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + A702E97438F27CE9_EA4717553EA5E2BB_OFFSET))();
	}

	static ::System::Boolean E38C4329FC855E85(::System::String* F26414C46C419C55, ::System::UInt32& A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + A702E97438F27CE9_E38C4329FC855E85_OFFSET))(F26414C46C419C55, A49D34EC4D431153);
	}
};
