#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define BF503BFAB18584D0_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x8B19A10)
#define BF503BFAB18584D0_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0x8B19D10)
#define BF503BFAB18584D0_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8B193D0)
#define BF503BFAB18584D0_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x8B19560)
#define BF503BFAB18584D0_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x8B192E0)
#define BF503BFAB18584D0_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0x8B19A00)
#define BF503BFAB18584D0_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x8B196D0)
#define BF503BFAB18584D0_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0x8B19E80)
#define BF503BFAB18584D0_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0x8B19E40)
#define BF503BFAB18584D0_EA42A2D63E18D87F_OFFSET UNITYSDK_OFFSET(0x8B19BE0)
#define BF503BFAB18584D0_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0x8B196C0)
#define BF503BFAB18584D0_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x8B19D20)
#define BF503BFAB18584D0_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8B19E60)
#define BF503BFAB18584D0__CTOR_OFFSET UNITYSDK_OFFSET(0x8B19E70)

inline static constexpr unsigned int BF503BFAB18584D0_TypeDefinitionIndex = 20520;

class BF503BFAB18584D0
{
public:
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Boolean>* FA39E1D7D19A6885; // 0x38
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Single>* AF921BB3D2D0DAA9; // 0x40
	::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BE7D6125AEBA623B; // 0x48
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Boolean>* BCBB0EE053FB1F64; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF503BFAB18584D0__CTOR_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EA42A2D63E18D87F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_EA42A2D63E18D87F_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BF503BFAB18584D0_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}
};
